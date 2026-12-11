#include <iostream>
using namespace std;

int hanoi(char start, char temp, char dest, int n) {
  if (n == 1) return 1;
  return hanoi(start, dest, temp, n-1) + 1 + hanoi(temp, start, dest, n-1);
}

int main(){
  int n;
  cin >> n;
  cout << hanoi('A', 'B', 'C', n);
}