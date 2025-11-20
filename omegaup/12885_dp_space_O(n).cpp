#include <bits/stdc++.h>
using namespace std;

int minSquares(int n)
{
  // dp[i] = minimum squares needed to make sum i
  vector<int> dp(n + 1, INT_MAX);
  dp[0] = 0;// Base case

  // Build up the solution from 1 to n
  for (int i = 1; i <= n; ++i) {
    // Try every possible square j*j <= i
    for (int j = 1; j * j <= i; ++j) { dp[i] = min(dp[i], dp[i - j * j] + 1); }
  }

  return dp[n];
}

int main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  if (cin >> n) { cout << minSquares(n) << "\n"; }

  return 0;
}