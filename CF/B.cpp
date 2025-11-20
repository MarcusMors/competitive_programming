// Copyright (C) 2025 José Enrique Vilca Campana
//
// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU Affero General Public License as
// published by the Free Software Foundation, either version 3 of the
// License, or (at your option) any later version.
//
// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU Affero General Public License for more details.
//
// You should have received a copy of the GNU Affero General Public License
// along with this program.  If not, see <https://www.gnu.org/licenses/>.


#include <bits/stdc++.h>
#define fastio()                         \
  std::ios_base::sync_with_stdio(false); \
  std::cin.tie(NULL);                    \
  std::cout.tie(NULL)

#define debugging

#ifdef debugging
#define DEBUG(x) cout << (x) << std::flush
#define DEBUGLN(x) cout << (x) << endl
#else
#define DEBUG(x)
#define DEBUGLN(x)
#endif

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
#define rall(x) (x).rbegin(), (x).rend()
// #define token_to_replace token_replacing

using namespace std;
using ui = unsigned;
using stream = std::stringstream;
using ii = std::pair<int, int>;
using vi = std::vector<int>;
using vii = std::vector<ii>;
using vvii = std::vector<vii>;
using vvi = std::vector<vi>;

template<class T, class U> std::ostream &operator<<(ostream &os, pair<T, U> v)
{
  return os << "(" << v.first << "," << v.second << ")";
}
template<class T> std::ostream &operator<<(ostream &os, vector<T> v)
{
  for (auto &&e : v) { os << e << " "; }
  return os;
}

// int BFS(vvi M, ii nii)
// {
//   stack<ii> s;
//   s.push(nii);
//   while (!s.empty()) {
//     //
//   }
// }
// int r(vvi M, ii nii)
// {
//   auto [i, j] = nii;
//   auto n = M.size();
//   for (int i = 0; i < n; i++) {
//     for (int i = 0; i < n; i++) {
//       int d = able(M, { i, j }) if (M[i][j] == 1 and d)
//       {
//         //
//       }
//     }
//   }
// }

int able(vvi M, ii nii)
{
  auto [i, j] = nii;
  auto n = M.size();
  // if (M[i + 1][j] == (i + 1 < n)) { return 1; }// down
  // if (M[i - 1][j] == (i - 1 > )) { return 2; }// up
  if (M[i][j + 1] == (j + 1 < n)) { return 3; }// right
  if (M[i][j - 1] == (j - 1 > 0)) { return 4; }// left
  return 0;
}

void solve()
{
  int n;
  cin >> n;

  vvi M(n, vi(n));
  // vvi M(n, vi(n));
  ii nii{ -1, -1 };
  int count = 0;

  if (n == 1) {
    char g;
    cin >> g;
    cout << n << "\n";
  }

  for (int i = 0; i < n; i++) {
    string s;
    cin >> s;
    stream ss{ s };
    char g;
    bool f = false;
    while (ss >> g) {
      if (g == "N") {}
    }
  }
  cout << count << "\n";
  // for (auto l : M) { cout << showpos << l << "\n"; }
  // // int m = 0;
  // int c = 0;
  // for (int i = 0; i < n; i++) {
  //   for (int j = 0; j < n; j++) {
  //     if (M[i][j] == 1 and (j + 1 < n) and M[i][j + 1] == 1) {
  //       M[i][j] == 2;
  //       M[i][j + 1] == 2;
  //       c++;
  //     }
  //     // else if (M[i][j] == 1 and (j - 1 > 0) and M[i][j - 1] == 1) {
  //     //   M[i][j] == 2;
  //     //   M[i][j - 1] == 2;
  //     //   c++;
  //     // }
  //   }
  // }
  // cout << c << "\n";
  // M[n - 1][n - 1] *= 10;
  // for (auto l : M) { cout << showpos << l << "\n"; }
}

signed main()
{
  fastio();

  solve();

  return 0;
}
