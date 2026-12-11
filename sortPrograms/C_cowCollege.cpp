#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long price;
    long long maxSum = 0, maxVal = -1;
    vector<long long> cow(n);
    for (int i = 0; i < n; i++) {
        cin >> cow[i];        
    }
    sort(cow.begin(), cow.end());
    for (int i = 0; i < n; i++) {
        price = (n-i) * cow[i];
        if (maxSum < price){
            maxSum = price;
            maxVal = cow[i];
        }
    }
    cout << maxSum << " " << maxVal;
}