#include <iostream>
#include <vector>
using namespace std;

int n;
vector<int> arr;
vector<int> subset;

void search(int k) {
    if (k == n) {
        for (int i : subset) {
            cout << i << " ";
        }
        cout << endl;
        return;
    } else {
        search(k+1);
        subset.push_back(arr[k]);
        search(k+1);
        subset.pop_back();

    }
}

int main () {
    cin >> n;
    arr.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    search(0);
}