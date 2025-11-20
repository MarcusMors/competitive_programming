#include <bits/stdc++.h>
#define fastio()                         \
  std::ios_base::sync_with_stdio(false); \
  std::cin.tie(NULL);                    \
  std::cout.tie(NULL)

#define debugging

#ifdef debugging
#define DEBUG(x) cout << (x) << std::flush
#define DEBUGLN(x) cout << (x) << endl
#else
#define DEBUG(x)
#define DEBUGLN(x)
#endif

// __gcd(value1, value2)
// append ll to get the long long version
// __builtin_ffs(x)// returns 1+ index of least significant bit else returns cero.
// __builtin_ffs(10) = 2 // because 10: "1010", 2 is 1 + the index of the least significant bit from right to left
// __builtin_clz(x) // returns number of leading 0-bits of x which starts from most significant bit position.
// __builtin_clz(16) = 27// int has 32 bits, because 16: "1 0000", has 5 bits, 32 - 5 = 27.
// __builtin_popcount(x) // returns number of 1-bits of x. x is unsigned int
// __builtin_popcount(14) = 3// because 14: "1110", has three 1-bits.

#define int long long
#define rep(i, begin, end) \
  for (__typeof(end) i = (begin) - ((begin) > (end)); i != (end) - ((begin) > (end)); i += 1 - 2 * ((begin) > (end)))
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
// #define token_to_replace token_replacing

using namespace std;
using ui = unsigned;
using stream = std::stringstream;
using ii = std::pair<int, int>;
using vi = std::vector<int>;
using vii = std::vector<ii>;
using vvii = std::vector<vii>;
using vvi = std::vector<vi>;

template<class T, class U> std::ostream &operator<<(ostream &os, pair<T, U> v)
{
  return os << "(" << v.first << "," << v.second << ")";
}
template<class T> std::ostream &operator<<(ostream &os, vector<T> v)
{
  for (auto &&e : v) { os << e << " "; }
  return os;
}
template<template<typename, typename> class Container, typename T, typename U>
std::ostream &operator<<(ostream &os, Container<T, U> c)
{
  for (auto &&e : c) { os << e << " "; }
  return os;
}

vi v{ 2, 3 };
bool es_primo(int n)
{
  for (int i = 0; i < v.size(); i++) {
    if (n % v[i] == 0) { return false; }
  }

  v.push_back(n);
  return true;
}

void solve()
{
  int n;
  cin >> n;

  if (n == 1) {
    cout << 0 << endl;
    return;
  }

  if (n == 2) {
    cout << 4 << endl;
    return;
  }
  if (n == 3) {
    cout << 10 << endl;
    return;
  }
  int c = 6;

  for (int i = 4; i <= n; i++) {
    if (es_primo(i)) {
      c *= i;
      //
    }
    // cout << v << endl;
  }


  cout << c << endl;
}

signed main()
{

  solve();

  return 0;
}


/*

Notación:
cada primo tiene un indice i en la secuencia de primos.
p_i es el valor del primo i.

alternativa 2:

cada arbol no primo que talas, se quedará en tu mente, y cuando a un árbol primo que tales, el p_i esimo árbol no primo
que talastes (que se puede factorizar) multiplicará la cantidad de árboles que plantarás.

Si ese árbol no existe: multiplica por 1.
si ese árbol ya fue usado: usa el siguiente o el anterior, en ese order.
si ni el siguiente o anterior no existen o ya fueron usados: multiplca por 1.


alternative 3:
que calculque el multoplorio de todos los primos, así fuerzas el uso de "long long int" para obtener respuesta completa.
pero tendrías que reducir el límite a 50 (al llegar a 53 se rompe long long) o usar modulo.

alternativa 4:
cada vez que tala el arbol primo,
que concatene el número de árboles no primos que ha cortado, sume sus digitos hasta que sea un solo dígito y multiplique
la cantidad de arboles que va a plantar.

Ejemplo
  P P   P   P        P
1 2 3 4 5 6 7 8 9 10 11

no primos: "1468910" = 29 = 11 = 2
arboles_a_plantar += 2 * 11

primos: "235711" =

problema: tendría que usar stringstream o saber transformar un número a string (a mis chibolas les dí 5 maneras, pero no
practicaron ni un crj xd) SE ME OCURRIÓ PERDIRLE AL ACM QUE IMPRIMA UN CHEATSHEET. porque realmente creo que van a
sufrir recordando lo que hicieron cada semana, su ultima clase fue hace 2 semanas.

  P P   P   P        P     P        P        P           P
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 21 22 23

no primos: "14689101214151718202122" = 69 = 15 = 6
primos: "23571113161923" = 45 = 9

respuesta =



 */