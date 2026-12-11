#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int n, num;
    int minNum = INT_MAX;
    int maxNum = 0;
    int lying, minLying = INT_MAX;
    char LorG;
    vector<int> L;
    vector<int> G;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> LorG >> num;
        if (LorG == 'L') L.push_back(num);
        else if (LorG == 'G') G.push_back(num);
        minNum = min(minNum, num);
        maxNum = max(maxNum, num);
    }
    for (int x = minNum-1; x <= maxNum+1; x++) {
        lying = 0;
        for (int lT : L) if (lT < x) lying++;
        for (int gT : G) if (gT > x) lying++;
        minLying = min(lying, minLying);
    }
    cout << minLying << endl;
}