#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

const int MAXN = 1e5;// Maximum size of the array (adjust as needed)
int n;// Size of the input array
int arr[MAXN];// Original input array
int segTree[4 * MAXN];// Segment tree array for the original array
int H[MAXN];// Array to track changes in the segment tree leaves
int HSegTree[4 * MAXN];// Segment tree array for the H array

// Build the segment tree for the original array
void build(int node, int start, int end)
{
  if (start == end) {
    // Leaf node, store the array value
    segTree[node] = arr[start];
    H[start] = 0;// Initialize H with 0s
    HSegTree[node] = H[start];// Initialize H segment tree
  } else {
    int mid = (start + end) / 2;
    // Recursively build the left and right subtrees
    build(2 * node + 1, start, mid);
    build(2 * node + 2, mid + 1, end);
    // Internal node will have the sum of both children
    segTree[node] = segTree[2 * node + 1] + segTree[2 * node + 2];
    HSegTree[node] = HSegTree[2 * node + 1] + HSegTree[2 * node + 2];
  }
}

// Update a value in the H segment tree
void updateH(int node, int start, int end, int idx, int value)
{
  if (start == end) {
    // Leaf node, update the value
    H[idx] = value;
    HSegTree[node] = value;
  } else {
    int mid = (start + end) / 2;
    if (idx <= mid) {
      // If the index to be updated is in the left subtree
      updateH(2 * node + 1, start, mid, idx, value);
    } else {
      // If the index to be updated is in the right subtree
      updateH(2 * node + 2, mid + 1, end, idx, value);
    }
    // Internal node will have the sum of both children
    HSegTree[node] = HSegTree[2 * node + 1] + HSegTree[2 * node + 2];
  }
}


// Update a value in the original segment tree and adjust H accordingly
void update(int node, int start, int end, int idx, int value)
{
  if (start == end) {
    // Leaf node, update the value
    int old_value = segTree[node];
    arr[idx] = value;
    segTree[node] = value;

    // Update H based on the change
    if (value > old_value) {
      H[idx] += 1;
    } else if (value < old_value) {
      H[idx] -= 1;
    }
    // Update the H segment tree to reflect the change
    updateH(0, 0, n - 1, idx, H[idx]);
  } else {
    int mid = (start + end) / 2;
    if (idx <= mid) {
      // If the index to be updated is in the left subtree
      update(2 * node + 1, start, mid, idx, value);
    } else {
      // If the index to be updated is in the right subtree
      update(2 * node + 2, mid + 1, end, idx, value);
    }
    // Internal node will have the sum of both children
    segTree[node] = segTree[2 * node + 1] + segTree[2 * node + 2];
  }
}


// Query the sum of a range in the original segment tree
int query(int node, int start, int end, int L, int R)
{
  if (R < start || L > end) {
    // If the range is completely outside the current segment
    return 0;// Neutral value for sum
  }
  if (L <= start && end <= R) {
    // If the range completely covers the current segment
    return segTree[node];
  }
  // If the range partially overlaps, query both children
  int mid = (start + end) / 2;
  int left_sum = query(2 * node + 1, start, mid, L, R);
  int right_sum = query(2 * node + 2, mid + 1, end, L, R);
  return left_sum + right_sum;
}

// Query the sum of a range in the H segment tree
int queryH(int node, int start, int end, int L, int R)
{
  if (R < start || L > end) {
    // If the range is completely outside the current segment
    return 0;// Neutral value for sum
  }
  if (L <= start && end <= R) {
    // If the range completely covers the current segment
    return HSegTree[node];
  }
  // If the range partially overlaps, query both children
  int mid = (start + end) / 2;
  int left_sum = queryH(2 * node + 1, start, mid, L, R);
  int right_sum = queryH(2 * node + 2, mid + 1, end, L, R);
  return left_sum + right_sum;
}

int main()
{
  // Example usage
  n = 6;// Size of the array
  arr[0] = 1;
  arr[1] = 3;
  arr[2] = 5;
  arr[3] = 7;
  arr[4] = 9;
  arr[5] = 11;

  build(0, 0, n - 1);

  // Example queries
  cout << "Sum of range (1, 3): " << query(0, 0, n - 1, 1, 3) << endl;// Output: 15
  cout << "Sum of range (0, 5): " << query(0, 0, n - 1, 0, 5) << endl;// Output: 36

  // Example update
  update(0, 0, n - 1, 2, 6);// Update index 2 (value 5 -> 6)
  update(0, 0, n - 1, 2, 7);// Update index 2 (value 5 -> 6)
  update(0, 0, n - 1, 2, 8);// Update index 2 (value 5 -> 6)
  update(0, 0, n - 1, 3, arr[3] + 1);// Update index 2 (value 5 -> 6)
  update(0, 0, n - 1, 3, arr[3] + 1);// Update index 2 (value 5 -> 6)
  update(0, 0, n - 1, 3, arr[3] + 1);// Update index 2 (value 5 -> 6)
  update(0, 0, n - 1, 3, arr[3] + 1);// Update index 2 (value 5 -> 6)
  update(0, 0, n - 1, 3, arr[3] + 1);// Update index 2 (value 5 -> 6)
  cout << "Sum of range (0, 5) after update: " << query(0, 0, n - 1, 0, 5) << endl;// Output: 37

  // Example H queries
  cout << "Sum of H range (0, 5): " << queryH(0, 0, n - 1, 0, 5) << endl;// Sum of the entire H array
  cout << "Sum of H range (2, 2): " << queryH(0, 0, n - 1, 2, 2) << endl;// Sum of a single element in H

  // Output the H array
  cout << "Array H after updates: ";
  for (int i = 0; i < n; ++i) { cout << H[i] << " "; }
  cout << endl;

  return 0;
}
