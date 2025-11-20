#include <iostream>

using namespace std;

int main()
{
  int x;
  cin >> x;
  int *p = new int;
  int j = 0;
  while (j < 50) {
    for (int i = 0; i < 10000000; i++) { ; }
    cout << x << std::flush;
    j++;
  }

  return 0;
}