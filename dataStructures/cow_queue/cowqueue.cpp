#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; i++) {
        int first, second;
        cin >> first >> second;
        arr[i] = {first, second};
    }
    sort(arr.begin(), arr.end());
    for (int i  = 0; i < n; i++) {
        if (i == n-1) {cout << arr[i].first + arr[i].second << endl; return 0;}
        else if (arr[i].first + arr[i].second > arr[i+1].first) {
            arr[i+1].first = arr[i].first + arr[i].second;
        }   
    }
}