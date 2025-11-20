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
vector<vi> M{};
ii b;
ii e;
ii r;
string str{};

bool within_M(ii xy)
{
  int x = xy.first;
  int y = xy.second;
  int max_x = M.size();
  int max_y = M.front().size();

  return (x >= 0 and x < max_x) and (y >= 0 and y < max_y);
}

bool not_blocked(ii t_end)
{
  int xe = t_end.first;
  int ye = t_end.second;

  // int xstep = xe >= xb ? 1 : -1;
  // int ystep = ye >= xe ? 1 : -1;

  // bool flag_one = true;
  // for (int x = xb; x != xe + xstep; x += xstep) {
  //   if (M[x][yb] == 1) {
  //     flag_one = false;
  //     break;
  //   }
  // }
  // if (flag_one) {
  //   for (int y = yb; y != ye + ystep; y += ystep) {
  //     if (M[xe][y] == 1) {
  //       flag_one = false;
  //       break;
  //     }
  //   }
  // }

  // bool flag_two = true;
  // for (int y = yb; y != ye + ystep; y += ystep) {
  //   if (M[xb][y] == 1) {
  //     flag_two = false;
  //     break;
  //   }
  // }
  // if (flag_two) {
  //   for (int x = xb; x != xe + xstep; x += xstep) {
  //     if (M[x][ye] == 1) {
  //       flag_two = false;
  //       break;
  //     }
  //   }
  // }

  // return flag_one or flag_two;
  return M[xe][ye] == 0;
}

void BFS()
{
  queue<ii> s{};
  queue<int> c{};
  s.push(b);
  c.push(0);

  int counter = 0;
  while (not s.empty()) {
    counter++;

    int i = c.front();
    ii curr = s.front();
    ii next[4]{
      { curr.first + r.first, curr.second + r.second },
      { curr.first + r.second, curr.second - r.first },
      { curr.first - r.first, curr.second - r.second },
      { curr.first - r.second, curr.second + r.first },
    };// front, right, back, left

    // cout << i << " curr: " << curr << endl;
    // cout << " queue: ";
    // queue<ii> temp = s;
    // while (!temp.empty()) {
    //   cout << temp.front() << " ";
    //   temp.pop();
    // }
    // cout << endl;
    // if (within_M(next[0])) { cout << "\tfront: " << next[0] << endl; }
    // if (within_M(next[1])) { cout << "\tright: " << next[1] << endl; }
    // if (within_M(next[2])) { cout << "\tback : " << next[2] << endl; }
    // if (within_M(next[3])) { cout << "\tleft : " << next[3] << endl; }

    // if (counter % 10 == 9) { cin >> str; }

    c.pop();
    s.pop();
    for (ii n : next) {
      if (within_M(n) and not_blocked(n)) {
        if (n == e) {
          cout << i + 1 << "\n";
          return;
        }
        c.push(i + 1);
        s.push(n);
      }
    }
  }
}

void solve()
{
  int n;
  cin >> n;
  int m;
  cin >> m;

  M = vector<vi>(m, vi(n));
  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) { cin >> M[i][j]; }
  }

  cin >> b.first;
  cin >> b.second;
  cin >> e.first;
  cin >> e.second;
  cin >> r.first;
  cin >> r.second;
  BFS();
}

signed main()
{
  // fastio();
  solve();

  return 0;
}

/*
4 4
0 0 0 0
0 0 0 0
0 0 0 0
0 0 0 0
1 1
3 3
1 2

 */