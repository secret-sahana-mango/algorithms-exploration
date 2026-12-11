#include <iostream>
#include <map>
using namespace std;

int main() {
    int n, x, currentNum;
    map<int, int> arr;
    cin >> n >> x;
    for (int i = 0; i < n; i++) {
        cin >> currentNum;
        if (arr[x - currentNum] != 0){
            cout << arr[x - currentNum] << " " << i + 1 << endl;
            return 0;
        }
        arr[currentNum] = i + 1;
    }
    cout << "IMPOSSIBLE" << endl;
    return 0;
}