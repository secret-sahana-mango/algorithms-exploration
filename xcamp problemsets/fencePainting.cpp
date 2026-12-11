#include <iostream>
using namespace std;

int main() {
  int a, b, c, d;
  cin >> a >> b;
  cin >> c >> d;

  int minim = min(a, c);
  int maxim = max(b, d);
  
  if (b < c || d < a) cout << (b-a) + (d-c);
  else cout << maxim - minim;
  
  /*a b  c d (both)
    a c b d (a->d)
    a c d b (a->b)
    c a b d (c->d)
    c a d b (c->b)
    c d  a b (both)
  */
}