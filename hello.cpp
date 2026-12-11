#include <iostream>
using namespace std;

int main() {
    cout << "Hello, World!" << endl;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << n - i << " ";
    }
    cout << endl;
}