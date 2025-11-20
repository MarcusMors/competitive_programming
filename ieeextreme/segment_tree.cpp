#include <bits/stdc++.h>
#define fastio()                         \
  std::ios_base::sync_with_stdio(false); \
  std::cin.tie(NULL);                    \
  std::cout.tie(NULL)

// __gcd(value1, value2)
// append ll to get the long long version
// __builtin_ffs(x)// returns 1+ index of least significant bit else returns cero.
// __builtin_ffs(10) = 2 // because 10: "1010", 2 is 1 + the index of the least significant bit from right to left
// __builtin_clz(x) // returns number of leading 0-bits of x which starts from most significant bit position.
// __builtin_clz(16) = 27// int has 32 bits, because 16: "1 0000", has 5 bits, 32 - 5 = 27.
// __builtin_popcount(x) // returns number of 1-bits of x. x is unsigned int
// __builtin_popcount(14) = 3// because 14: "1110", has three 1-bits.

// #define int long long
#define rep(i, begin, end) \
  for (__typeof(end) i = (begin) - ((begin) > (end)); i != (end) - ((begin) > (end)); i += 1 - 2 * ((begin) > (end)))
#define pb push_back
#define all(x) (x).begin(), (x).end()
// #define type typename

using namespace std;
using ui = unsigned;
using cui = const unsigned;
using strs = std::stringstream;
using vii = std::vector<std::pair<int, int>>;
using vi = std::vector<int>;
using ii = std::pair<int, int>;


template<class T, class U> std::ostream &operator<<(ostream &os, pair<T, U> v)
{
  return os << "(" << v.first << "," << v.second << ")";
}
template<class T> std::ostream &operator<<(ostream &os, vector<T> v)
{
  for (auto &&e : v) { os << e << " "; }
  return os;
}

const int MAXN = 1000;// Maximum size of the array (adjust as needed)
int n;// Size of the input array
vi *arr = & = (MAXN);// Original input array
vi a = (arr->data);// Original input array
int segTree[4 * MAXN];// Segment tree array for the original array
// int H[MAXN];// Array to track changes in the segment tree leaves
vi H(MAXN, 0);// Array to track changes in the segment tree leaves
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


void solve()
{
  cin >> n;
  int q;
  cin >> q;

  rep(i, 0, n) { cin >> arr[i]; }
  build(0, 0, n - 1);

  rep(i, 0, q)
  {
    int q_type;
    cin >> q_type;
    int l;
    cin >> l;
    int r;
    cin >> r;

    int c;
    switch (q_type) {
    case 0:
      cin >> c;
      for (int j = l; j < r; j++) { update(0, 0, n - 1, j, c); }
      break;
    case 1:
      cin >> c;
      for (int j = l; j < r; j++) { update(0, 0, n - 1, j, arr[j] + c); }
      break;
    case 2:
      //
      cout << query(0, 0, n - 1, l, r) << "\n";
      break;
    case 3:
      //
      cout << queryH(0, 0, n - 1, l, r) << "\n";
      break;
    }
    //
    //
  }
}

signed main()
{
  fastio();

  solve();

  return 0;
}
