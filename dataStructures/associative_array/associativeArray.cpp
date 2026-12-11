#include <iostream>
#include <map>
using namespace std;

int main() {
    int q, type;
    map<int, int> m;
    int v, k;
    cin >> q;

    for (int i = 0; i < q; i++) {
        cin >> type;
        if (type == 0) {
            cin >> k >> v;
            m[k] = v;
        }
        else if (type == 1) {
            cin >> k;
            cout << "out: " << m[k] << endl;
        }
    }
    return 0;
}