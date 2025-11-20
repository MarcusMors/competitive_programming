#include <cmath>
#include <iostream>
#include <print>
using namespace std;

int main()
{

  int n;
  cin >> n;
  int c = 0;
  while (n > 0) {
    int lado = sqrt(n);
    int terreno = lado * lado;
    c += n / terreno;
    // n = n % terreno;
    println("lado:{} terreno:{} n:{} c:{}", lado, terreno, n, c);
    n = n % terreno;
  }
  cout << c << endl;

  return 0;
}
