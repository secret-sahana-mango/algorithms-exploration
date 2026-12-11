#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> sizes(n);
    
    for (int i = 0; i < n; i++) cin >> sizes[i];

    int count = 0, maxCount = 0;
    int currDiamond, maxDiamond;

    for (int i = 0; i < n; i++) {
        count = 0;
        currDiamond = sizes[i];
        maxDiamond = sizes[i] + k;
        for (int j = 0; j < n; j++) {
            if (sizes[j] >= currDiamond && sizes[j] <= maxDiamond) count++;
        }
        maxCount = max(count, maxCount);
    }
    cout << maxCount << endl;
}