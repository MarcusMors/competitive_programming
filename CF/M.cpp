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


void solve()
{
  int n;
  cin >> n;
  double v;
  cin >> v;

  // vi p{};
  // vi np{};

  double s_p{ 0 };
  double s_np{ 0 };

  for (int i = 0; i < n; i++) {
    char g{};
    cin >> g;
    int sz{};
    cin >> sz;
    if (g == 'P') {
      // p.push_back(sz);
      s_p += sz;
    } else {
      // np.push_back(sz);
      s_np += sz;
    }
  }
  // sort(rall(p));
  // sort(rall(np));

  // cout << p << "\n";
  // cout << np << "\n";

  double s = 0;
  double np_v = v / 4;
  double p_v = v * 3 / 4;

  if (s_p == 0 and s_np == 0) {
    cout << 0 << "\n";
    return;
  }
  if (s_p == 0) {
    cout << s_np / v << "\n";
    return;
  } else if (s_np == 0) {
    cout << s_p / v << "\n";
    return;
  }
  double a = s_np / np_v;
  double b = s_p / p_v;
  if (a > b) {
    cout << "np is greater\n";
    s += b;
    s += ((a - b) * 4);
    // s += ((a - b) / 0.25) / v;
  } else if (a < b) {
    cout << "p is greater\n";
    s += a;
    //  s_p / v * 3 / 4 - 0 * 4 / 3 / v
    //  s_p / v / v
    s += ((b - a) * 4 / 3) / v;
    // s += ((b - a) / 0.75) / v;
  } else {
    cout << "equal\n";
    s = b;
  }
  cout << setprecision(5);
  cout << s << "\n";
}


signed main()
{
  fastio();

  solve();

  return 0;
}
