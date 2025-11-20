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
template<template<typename, typename> class Container, typename T, typename U>
std::ostream &operator<<(ostream &os, Container<T, U> c)
{
  for (auto &&e : c) { os << e << " "; }
  return os;
}

int transformar(int x, int y) { return x * 3 + y + 1; }

void solve()
{
  int n;
  cin >> n;

  vi v(n);
  vi x(n);
  vi y(n);
  rep(i, 0, n)
  {
    int e;
    cin >> e;
    // v[i] = e;
    v[i] = e;
    e--;
    x[i] = e / 3;
    y[i] = e % 3;
  }
  // cout << "transformar(0, 0): " << transformar(0, 0) << endl;

  vi rpta{ v[0] };
  for (int i = 1; i < n; i++) {
    int dist_x = abs(x[i] - x[i - 1]);
    int dist_y = abs(y[i] - y[i - 1]);

    int xdir = x[i - 1] < x[i] ? 1 : -1;
    int ydir = y[i - 1] < y[i] ? 1 : -1;
    // cout << "from :" << v[i - 1] << "    to: " << v[i] << endl;
    if (dist_y == 0) {
      for (int xit = x[i - 1] + xdir; xit != x[i] + xdir; xit += xdir) { rpta.push_back(transformar(xit, y[i])); }
    } else if (dist_x == 0) {
      for (int yit = y[i - 1] + ydir; yit != y[i] + ydir; yit += ydir) { rpta.push_back(transformar(x[i], yit)); }
    } else {
      // cout << "adding both:" << endl;
      for (int xit = x[i - 1] + xdir; xit != x[i] + xdir; xit += xdir) { rpta.push_back(transformar(xit, y[i - 1])); }
      // cout << rpta << endl;
      for (int yit = y[i - 1] + ydir; yit != y[i] + ydir; yit += ydir) { rpta.push_back(transformar(x[i], yit)); }
    }
    // cout << rpta << endl;
  }

  cout << rpta << endl;
}

/*
5
1 5 6 9 2

8
1 4 5 6 9 8 5 2

¿PUEDO IR AL MISMO PASO?
 */

signed main()
{
  solve();

  return 0;
}
