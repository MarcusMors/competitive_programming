#include <bits/stdc++.h>

using namespace std;
int main(int argc, char *argv[])
{
  int L, N, M, t, r, l, a;
  cin >> L >> N >> M;
  vector<int> A_U;
  vector<int> A_R;
  vector<int> B_L;
  vector<int> B_U;
  char caracter;
  for (int i = 0; i < N; i++) {
    cin >> caracter >> t;
    if (caracter == 'U') A_U.push_back(t);
    if (caracter == 'R') A_R.push_back(t);
  }
  for (int i = 0; i < M; i++) {
    cin >> caracter >> t;
    if (caracter == 'L') B_L.push_back(t);
    if (caracter == 'U') B_U.push_back(t);
  }
  int i = 0;
  l = B_L.size() + 1;
  r = (N + 1) * (l);
  sort(A_U.begin(), A_U.end());
  sort(B_U.begin(), B_U.end());
  a = A_U.size();
  for (int j : B_U) {
    i = 0;
    while (i < a && A_U[i] <= j) { i++; }
    r = r + l + a - i;
  }
  cout << r << endl;
  return 0;
}