#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n)
{
  for (int i = 0; i < n - 1; i++) {
    for (int r = 0; r < n - i - 1; r++) {
      if (arr[r] > arr[r + 1]) {

        int temp = arr[r];
        arr[r] = arr[r + 1];
        arr[r + 1] = temp;
      }
    }
  }
}

void printArray(int arr[], int size)
{
  for (int i = 0; i < size; i++) cout << arr[i] << " ";
  cout << endl;
}

int main()
{
  //
  int arr[] = { 64, 34, 25, 12 };
}