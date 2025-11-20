
#include <bits/stdc++.h>
#include <thread>
#define fastio()                         \
  std::ios_base::sync_with_stdio(false); \
  std::cin.tie(NULL);                    \
  std::cout.tie(NULL)

// __gcd(value1, value2)
// append ll to get the long long version
// __builtin_ffs(x)// returns 1+ index of least significant bit else returns cero.
// __builtin_ffs(10) = 2 // because 10: "1010", 2 is 1 + the index of the least significant bit from right to left
// __builtin_clz(x) // returns number of leading 0-bits of x which starts from most significant bit position.
// __builtin_clz(16) = 27// int has 32 bits, because 16: "1 0000", has 5 bits, 32 - 5 = 27.
// __builtin_popcount(x) // returns number of 1-bits of x. x is unsigned int
// __builtin_popcount(14) = 3// because 14: "1110", has three 1-bits.

// #define int long long
#define rep(i, begin, end) \
  for (__typeof(end) i = (begin) - ((begin) > (end)); i != (end) - ((begin) > (end)); i += 1 - 2 * ((begin) > (end)))
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
// #define type typename

using namespace std;
using ui = unsigned;
using cui = const unsigned;
using strs = std::stringstream;
using vii = std::vector<std::pair<int, int>>;
using vi = std::vector<int>;
using ii = std::pair<int, int>;

template<class T, class U> std::ostream &operator<<(ostream &os, pair<T, U> v)
{
  return os << "(" << v.first << "," << v.second << ")";
}
template<class T> std::ostream &operator<<(ostream &os, vector<T> v)
{
  for (auto &&e : v) { os << e << " "; }
  return os;
}


using namespace std;

char g[16][16] = {
  // eje y+ -------------->
  /*eje*/ { ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ' },
  /* x+*/ { ' ', ' ', 'c', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', 'b', ' ' },
  /* | */ { ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ' },
  /* | */ { ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ' },
  /* | */ { ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ' },
  /* | */ { ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ' },
  /* | */ { ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ' },
  /* v */ { ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ' },
  /*   */ { ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ' },
  /*   */ { ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ' },
  /*   */ { ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ' },
  /*   */ { ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ' },
  /*   */ { ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ' },
  /* 13*/ { ' ', ' ', 'a', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', 'd', ' ', ' ' },
  /* 14*/ { ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ' },
  /* 15*/ { ' ', ' ', ' ', ' ', ' ', '#', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ' },
};

// a = [13][2]

void print()
{
  int x, y;
  cout << "\n";
  for (x = 0; x < 16; x++) {
    for (y = 0; y < 16; y++) cout << g[x][y] << " ";
    cout << "\n";
  }
  cout << "\n";
}

bool marca[16][16];

bool dfs(int ax, int ay, int bx, int by)
{
  if (ax < 0 or ay < 0 or ax >= 16 or ay >= 16 or g[ax][ay] == '#' or marca[ax][ay]) { return false; }

  marca[ax][ay] = true;

  if (ax == bx && ay == by) { return true; }// lo encuentra

  if (dfs(ax - 1, ay, bx, by) or dfs(ax + 1, ay, bx, by) or dfs(ax, ay - 1, bx, by) or dfs(ax, ay + 1, bx, by)) {
    g[ax][ay] = 'x';
    print();
    return true;
  }

  return false;
}


double dist_euclideana(ii izquierda, ii derecha)
{
  auto [x, y] = izquierda;
  auto [xd, yd] = derecha;

  return sqrt(((x - xd) * (x - xd)) + ((y - yd) * (y - yd)));
}

int b_x = 1;
int b_y = 14;
ii b_c = { b_x, b_y };
bool dist_euclideana_con_b_sort(ii izquierda, ii derecha)
{

  double izq_dist = dist_euclideana(izquierda, b_c);
  double der_dist = dist_euclideana(derecha, b_c);

  return izq_dist < der_dist;
}

int limit = 100;
int cont = 0;

bool x_valido(int x) { return 0 <= x and x < 16; }// <= cambio a <
bool y_valido(int y) { return 0 <= y and y < 16; }// <= cambio a <

bool c_valido(ii c)
{
  auto [x, y] = c;
  return x_valido(x) and y_valido(y);
}

bool en(vii &camino, ii t_c)
{
  for (auto c : camino) {
    if (c == t_c) { return true; }
  }
  return false;
}

int rec(vii &mejor_camino_hasta_ahora, ii coordenada, bool mask[16][16])
{
  cont++;
  if (cont >= limit) {
    mejor_camino_hasta_ahora.push_back({ 15, 15 });
    return 10000000;
  }// cambiar limite
  auto [x, y] = coordenada;
  if (coordenada == b_c) {
    mejor_camino_hasta_ahora.push_back(b_c);
    return mejor_camino_hasta_ahora.size();
  }

  vii cs = {
    { x + 1, y },
    { x, y - 1 },
    { x - 1, y },
    { x, y + 1 },
  };

  // cout << "cs: " << cs << endl;
  // cout << "dist cs: " << endl;
  // for (auto c : cs) {//
  //   cout << dist_euclideana(c, b_c) << endl;
  // }
  // cout << endl;

  // cout << "cs ordenadas: " << endl;
  sort(all(cs), dist_euclideana_con_b_sort);
  // cout << cs << endl;


  int tam_mejor_camino = 100000;

  for (auto c : cs) {
    auto [cx, cy] = c;
    if (c_valido(c) and g[cx][cy] != '#' and not en(mejor_camino_hasta_ahora, c)) {
      vii camino{};
      // camino = vii(mejor_camino_hasta_ahora);

      int tam = rec(camino, c);
      camino.push_back(c);
      tam++;

      if (tam < tam_mejor_camino) {//
        mejor_camino_hasta_ahora = camino;
        tam_mejor_camino = tam;
      }
    }
  }
  // cout << "camino: " << camino << endl;
  cout << "mejor_camino_hasta_ahora: " << mejor_camino_hasta_ahora << endl;
  // string str;
  // cin >> str;
  // mejor_camino_hasta_ahora.push_back(mejor_c);
  return mejor_camino_hasta_ahora.size();
}

void proc()
{

  ii coordenada_a = { 13, 2 };
  auto [ax, ay] = coordenada_a;
  vii mejor_camino{};

  bool mask[16][16];
  mask[ax][ay] = true;
  rec(mejor_camino, coordenada_a, mask);


  cout << "coordenada_b" << b_c << endl;
  cout << "coordenada_a" << coordenada_a << endl;

  cout << "g en coordenada_b es: " << g[b_x][b_y] << endl;
  cout << "g en coordenada_a es: " << g[ax][ay] << endl;
  cout << "mejor_camino: " << mejor_camino << endl;
  cout << "mejor_camino.size(): " << mejor_camino.size() << endl;
  for (auto c : mejor_camino) {
    auto [x, y] = c;
    g[y][x] = 'x';
  }
  //
}

int main()
{
  print();
  proc();
  print();
}