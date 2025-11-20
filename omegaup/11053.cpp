// // Copyright (C) 2025 José Enrique Vilca Campana
// //
// // This program is free software: you can redistribute it and/or modify
// // it under the terms of the GNU Affero General Public License as
// // published by the Free Software Foundation, either version 3 of the
// // License, or (at your option) any later version.
// //
// // This program is distributed in the hope that it will be useful,
// // but WITHOUT ANY WARRANTY; without even the implied warranty of
// // MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// // GNU Affero General Public License for more details.
// //
// // You should have received a copy of the GNU Affero General Public License
// // along with this program.  If not, see <https://www.gnu.org/licenses/>.

// #include <bits/stdc++.h>
// #define fastio()                         \
//   std::ios_base::sync_with_stdio(false); \
//   std::cin.tie(NULL);                    \
//   std::cout.tie(NULL)

// #define debugging

// #ifdef debugging
// #define DEBUG(x) cout << (x) << std::flush
// #define DEBUGLN(x) cout << (x) << endl
// #else
// #define DEBUG(x)
// #define DEBUGLN(x)
// #endif

// // __gcd(value1, value2)
// // append ll to get the long long version
// // __builtin_ffs(x)// returns 1+ index of least significant bit else returns cero.
// // __builtin_ffs(10) = 2 // because 10: "1010", 2 is 1 + the index of the least significant bit from right to left
// // __builtin_clz(x) // returns number of leading 0-bits of x which starts from most significant bit position.
// // __builtin_clz(16) = 27// int has 32 bits, because 16: "1 0000", has 5 bits, 32 - 5 = 27.
// // __builtin_popcount(x) // returns number of 1-bits of x. x is unsigned int
// // __builtin_popcount(14) = 3// because 14: "1110", has three 1-bits.

// // #define int long long
// #define rep(i, begin, end) \
//   for (__typeof(end) i = (begin) - ((begin) > (end)); i != (end) - ((begin) > (end)); i += 1 - 2 * ((begin) > (end)))
// #define pb push_back
// #define all(x) (x).begin(), (x).end()
// #define rall(x) (x).rbegin(), (x).rend()
// // #define token_to_replace token_replacing

// using namespace std;
// using ui = unsigned;
// using stream = std::stringstream;
// using ii = std::pair<int, int>;
// using vi = std::vector<int>;
// using Mi = std::vector<std::vector<int>>;
// using Mvi = std::vector<std::vector<vector<int>>>;
// using vii = std::vector<ii>;
// using vvii = std::vector<vii>;
// using vvi = std::vector<vi>;

// template<class T, class U> std::ostream &operator<<(ostream &os, pair<T, U> v)
// {
//   return os << "(" << v.first << "," << v.second << ")";
// }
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

// void solve()
// {
//   int n;
//   cin >> n;
//   int m;
//   cin >> m;

//   // Mi M(n * n);
//   // Mi B(n - 1, vi(n - 1));

//   // bool is_my_turn = true;
//   // rep(i, 0, m)
//   // {
//   //   int it;
//   //   int jt;
//   //   cin >> it;
//   //   cin >> jt;
//   //   M[it].push_back(jt);
//   //   if (abs(it - jt) == 1) {

//   //   } else if (abs(it - jt) == n) {
//   //     //
//   //   }
//   //   is_my_turn = !is_my_turn;
//   // }

//   // for (int i = 0; i < n * n; i++) {}
//   // Mvi B(n - 1, Mi(n - 1, vi(4, 0)));
//   int M[n - 1][n - 1][4];

//   bool is_my_turn = true;
//   rep(i, 0, m)
//   {
//     int inicio;
//     int final;
//     cin >> inicio;
//     cin >> final;
//     inicio--;
//     final--;
//     int i_i = inicio/n;
//     int i_j = inicio%n;
//     int f_i = final/n;
//     int f_j = final%n;

//     if(i_i -1 > 0){
//       for()
//       M[i_i-1][min(i_j,f_j)][0] = 1;
//     }
//     M[];
//     is_my_turn = !is_my_turn;
//   }

//   for (int i = 0; i < n * n; i++) {}

//   //
// }

// signed main()
// {
//   fastio();

//   solve();

//   return 0;
// }


// /***
//  * 11053. Edades
//  * https://omegaup.com/arena/problem/Timbiriche/
//  *
//  **/

// /*
// 6
// 12 12 8 6 9 8
// */