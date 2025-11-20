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

int l_bin(vector<int> v, int w, int inicio, int final)
{
  // cout << "inicio: " << inicio << endl;
  // cout << "final: " << final << endl;
  int medio = (inicio + final) / 2;
  // cout << "medio: " << medio << endl;
  if (final - inicio == 1) { return final; }
  // if (w < v[medio] && cout << (w < v[medio]) << endl) {
  if (w < v[medio]) {
    return l_bin(v, w, inicio, medio);
    // } else if (w > v[medio] && cout << (w < v[medio]) << endl) {
  } else if (w > v[medio]) {
    return l_bin(v, w, medio, final);
  } else {
    return medio;
  }
}

void solve()
{
  int n;
  cin >> n;
  // n++;
  vector<int> v(n);
  // v[0] = 0;
  cin >> v[0];
  for (int i = 1; i < n; i++) {
    cin >> v[i];
    v[i] += v[i - 1];
  }

  sort(all(v));
  // cout << v << endl;
  // for (int i = 0; i < n; i++) { cout << i << " "; }
  // cout << endl;
  int q;
  cin >> q;

  int w{};
  int p{};
  cin >> w;
  if (w <= v[0]) {
    cout << "1\n";
    int p = 1;
  } else {
    int pos = l_bin(v, w, 0, n) + 1;
    cout << pos << endl;
    int p = pos;
  }


  for (int i = 1; i < q; i++) {
    cin >> w;
    if (w <= v[0]) {
      cout << "1\n";
      p = 1;
      continue;
    }
    if (w < v[p]) {
      int pos = l_bin(v, w, 0, p) + 1;
      p = pos;
      cout << pos << endl;
    } else if (w > v[p]) {
      int pos = l_bin(v, w, p, n) + 1;
      p = pos;
      cout << pos << endl;
    } else {
      cout << p << endl;
    }
  }
}

signed main()
{
  fastio();

  solve();

  return 0;
}


/***
 * 11053. Edades
 * https://omegaup.com/arena/problem/Edades/#problems
 **/

/*
5
2 7 3 4 9
3
1 25 11
*/