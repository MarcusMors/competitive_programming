#include <print>
#include <vector>

using namespace std;
using ui = unsigned;
using stream = std::stringstream;
using ii = std::pair<int, int>;
using vi = std::vector<int>;
using vii = std::vector<ii>;
using vvii = std::vector<vii>;
using vvi = std::vector<vi>;

// template<class T> std::ostream &operator<<(ostream &os, vector<T> v)
// {
//   for (auto &&e : v) { os << e << " "; }
//   return os;
// }
// template<template<typename, typename> class Container, typename T, typename U>
// std::ostream &operator<<(ostream &os, Container<T, U> c)
// {
//   for (auto &&e : c) { os << e << " "; }
//   return os;
// }

signed main()
{
  vi v{ 1, 2, 3, 4, 5, 6 };

  // int arr[4] = { 1, 2, 3, 4 };
  println("hello world");
  // println(arr);
  // println("{}", v);
  // print("{}\n", v);
  println("{}", v);

  return 0;
}
