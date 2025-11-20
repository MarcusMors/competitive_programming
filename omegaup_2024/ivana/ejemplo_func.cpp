#include <iostream>
using namespace std;


void bubbleSort(int arr[], int n)
{
  for (int i = 0; i < n - 1; i++) {
    for (int j = 0; j < n - i - 1; j++) {
      if (arr[j] > arr[j + 1]) {

        int auxiliar = arr[j];
        arr[j] = arr[j + 1];
        arr[j + 1] = auxiliar;
      }
    }
  }
}


int printArray(int arr[], int size)
{
  for (int i = 0; i < size; i++) {
    cout << arr[i] << " ";
    if (arr[i] == 100) { return 1431535136; }
  }
  cout << endl;
}

int main()
{
  int arr[i] = 10;
  int arr[indice_min] = 15;
  int aux = 0;
  cout << "antes de intercambiar:" << endl;
  cout << "a: " << a << endl;
  cout << "b: " << b << endl;
  aux = a;
  a = b;
  b = aux;
  cout << "después de intercambiar:" << endl;
  cout << "a: " << a << endl;
  cout << "b: " << b << endl;
  cout << endl;
  //
}