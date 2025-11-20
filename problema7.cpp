#include <bits/stdc++.h>
#define all(x) x.begin(), x.end()
#define FORN(i, m, n) for (int i = (m); i < int(n); i++)
#define PRINTVEC(v)                         \
  FORN(i, 0, v.size()) cout << v[i] << " "; \
  cout << endl
#define PRINTMAT(m) \
  FORN(j, 0, m.size()) { PRINTVEC(m[j]); }
#define pb push_back
#define endl "\n"
#define sec second
#define fir first
#define dbg(x, y) cout << x << ": " << y << endl
using namespace std;

typedef long long ll;
typedef pair<ll, ll> pll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<vector<int>> vvi;
typedef vector<pii> vpi;
typedef vector<vll> vvll;

char lower(char c)
{
  if (isalpha(c)) return tolower(c);
  return c;
}

void solve()
{
  string s;
  getline(cin, s);
  char lst = '0';
  int cnt = 0, n = s.size();
  for (int i = 0; i < n; ++i) {
    if (lst != lower(s[i])) {
      ++cnt;
      lst = lower(s[i]);
    }
  }
  bool lst2 = isupper(s[0]);
  int cnt2 = 1;
  for (int i = 0; i < n; ++i) {
    if (s[i] != ' ' && lst2 != isupper(s[i])) {
      if (!lst2) {
        ++cnt2;
        // cout << i << ' ';
      }
      lst2 = isupper(s[i]);
    }
  }
  cout << cnt + cnt2 << endl;
}

int main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  cout.tie(NULL);
  int t = 1;
  // cin >> t;
  while (t--) solve();
  return 0;
}
