#include <iostream>
#include <vector>


using namespace std;

template<class T, class U> std::ostream &operator<<(std::ostream &os, pair<T, U> v)
{
  return os << "(" << v.first << "," << v.second << ")";
}
template<class T> std::ostream &operator<<(std::ostream &os, vector<T> v)
{
  for (auto &&e : v) { os << e << " "; }
  return os;
}


const int MAXN = 2 * 100000;// Maximum size of the array (adjust as needed)
int n;// Size of the input array
int arr[MAXN];// Original input array
int segTree[4 * MAXN];// Segment tree array (4 * MAXN is usually enough to store the segment tree)

// Build the segment tree
void build(int node, int start, int end)
{
  if (start == end) {
    // Leaf node, store the array value
    segTree[node] = arr[start];
  } else {
    int mid = (start + end) / 2;
    // Recursively build the left and right subtrees
    build(2 * node + 1, start, mid);
    build(2 * node + 2, mid + 1, end);
    // Internal node will have the sum of both children
    segTree[node] = segTree[2 * node + 1] + segTree[2 * node + 2];
  }
}

// Update a value in the segment tree
void update(int node, int start, int end, int idx, int value)
{
  if (start == end) {
    // Leaf node, update the value
    arr[idx] = value;
    segTree[node] = value;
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

// Query the sum of a range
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
  // cout << arr
  cout << "Sum of range (1, 3): " << query(0, 0, n - 1, 1, 3) << endl;// Output: 15
  cout << "Sum of range (0, 5): " << query(0, 0, n - 1, 0, 5) << endl;// Output: 36
  cout << "Sum of range (0, 5): " << query(0, 0, n - 1, 0, 5) << endl;// Output: 36

  // Example update
  update(0, 0, n - 1, 2, 6);// Update index 2 (value 5 -> 6)
  cout << "Sum of range (0, 5) after update: " << query(0, 0, n - 1, 0, 5) << endl;// Output: 37

  return 0;
}
