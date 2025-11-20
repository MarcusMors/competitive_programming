#include <bits/stdc++.h>
using namespace std;
int gcd(int a, int b)
{
  while (b != 0) {
    int temp = b;
    b = a % b;
    a = temp;
  }
  return a;
}
int mcm(int a, int b) { return (a / gcd(a, b)) * b; }
int log_base(int x, int base) { return static_cast<int>(std::log(x) / std::log(base)); }


int main()
{
  long long T = 0, r = 0;
  int k = 0;
  cin >> T >> k;
  vector<int> v(k);
  for (int &i : v) { cin >> i; }
  vector<int> n;


  n.push_back(v[0]);
  cout << "n0->" << n[0] << "\n";

  r += log_base(T, v[0]);
  cout << "r->" << r << "\n";
  // Accumulate results based on gcd and log values
  for (int i = 1; i < k; i++) {
    int p = mcm(n[i - 1], v[i]);
    cout << "p->" << p << "\n";
    r += log_base(T, v[i]);
    cout << "\t" << r << endl;
    n.push_back(p);
    cout << "n" << i << "->" << n[i] << "\n";
    r += log_base(T, p);
    cout << "\t" << r << endl;
  }

  // Output the result
  cout << r << endl;

  return 0;
}