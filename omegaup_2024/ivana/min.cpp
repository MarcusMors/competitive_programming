#include <iostream>
using namespace std;


int main()
{
  int Arr[5] = { 2, 12, 1, -5, 4 };


  int i = 0;
  int m;

  while (i < 5) {
    if (Arr[i] < m) { m = Arr[i]; }

    cout << Arr[i] << endl;
    i++;
  }
  cout << "el menor es: " << m << endl;
  return 0;
}