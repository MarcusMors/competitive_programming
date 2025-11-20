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

const int MOD = 1e9 + 7;
const int INF = 1e9 + 10;

void solve()
{
  int r, c;
  cin >> r >> c;

  vector<string> b(r);
  vector<vector<int>> ans(r, vector<int>(c, INF));

  for (int i = 0; i < r; i++) { cin >> b[i]; }

  queue<array<int, 2>> q;

  q.push({ 0, 0 });
  ans[0][0] = 1;

  while (!q.empty()) {
    auto t = q.front();
    q.pop();
    // cout << '\t' << t[0] << ' ' << t[1] << '\n';

    for (int i = t[0] + 1; i < r; i++) {
      double m = (double)(b[i][t[1]] - b[t[0]][t[1]]) / (double)(i - t[0]);
      bool block = false;
      for (int j = t[0] + 1; j < i; j++) {
        double pos = b[t[0]][t[1]] + m * (j - t[0]);
        if (pos < b[j][t[1]]) block = true;
      }
      if (block) continue;


      if (ans[i][t[1]] == INF) q.push({ i, t[1] });
      ans[i][t[1]] = min(ans[t[0]][t[1]] + 1, ans[i][t[1]]);
    }
    for (int i = t[0] - 1; i >= 0; i--) {
      double m = (double)(b[i][t[1]] - b[t[0]][t[1]]) / (double)(i - t[0]);
      bool block = false;
      for (int j = t[0] - 1; j > i; j--) {
        double pos = b[t[0]][t[1]] + m * (t[0] - j);
        if (pos < b[j][t[1]]) block = true;
      }
      if (block) continue;


      if (ans[i][t[1]] == INF) q.push({ i, t[1] });
      ans[i][t[1]] = min(ans[t[0]][t[1]] + 1, ans[i][t[1]]);
    }


    for (int i = t[1] + 1; i < c; i++) {
      double m = (double)(b[t[0]][i] - b[t[0]][t[1]]) / (double)(i - t[1]);
      bool block = false;
      for (int j = t[1] + 1; j < i; j++) {
        double pos = b[t[0]][t[1]] + m * (j - t[1]);
        if (pos < b[t[0]][j]) block = true;
      }
      if (block) continue;


      if (ans[t[0]][i] == INF) q.push({ t[0], i });
      ans[t[0]][i] = min(ans[t[0]][t[1]] + 1, ans[t[0]][i]);
    }
    for (int i = t[1] - 1; i >= 0; i--) {
      double m = (double)(b[t[0]][i] - b[t[0]][t[1]]) / (double)(i - t[1]);
      bool block = false;
      for (int j = t[1] - 1; j > i; j--) {
        double pos = b[t[0]][t[1]] + m * (t[1] - j);
        if (pos < b[t[0]][j]) block = true;
      }
      if (block) continue;


      if (ans[t[0]][i] == INF) q.push({ t[0], i });
      ans[t[0]][i] = min(ans[t[0]][t[1]] + 1, ans[t[0]][i]);
    }
  }


  cout << ans[r - 1][c - 1] - 2 << '\n';
}

signed main()
{
  //
  fastio();

  // int t;
  // cin >> t;}

  solve();

  return 0;
}
