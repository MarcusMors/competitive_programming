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

void solve()
{
  int n;
  cin >> n;

  rep(i, 0, n)
  {
    int e;
    cin >> e;
  }
}

signed main()
{
  fastio();

  solve();


  return 0;
}


/*

Event ID: unique str
Event Title: not unique "str"

  Double quotes within the title will be escaped with standard CSV escape of two double quotes "".
  Example:
  “This is a ""test"" title”.

  If the input contains escaped double quotes then the output must contain the escaped double quotes.
  some of them just use their parent event title.

Acronyms: str. may be not unique across serialized sets.
  are assigned to the parent and the serialized events belonging to the set.

Project Code: empty or str that contains letters and nums assigned to each conf.
  3 Digit Project Code is the [3]$ of the Project Code. This must be the same for all conferences in a serialized set.
  Record Type is either “Parent Event” or "IEEE Event".
 */