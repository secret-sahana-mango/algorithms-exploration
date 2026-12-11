/*
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> weights;



int main() {
    int n;
    cin >> n;
    weights.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> weights[i];
    }
    cout << distributeWeights() << endl;
    return 0;
}
    */

#include <iostream>
#include <vector>
using namespace std;
int n;
vector<int> arr;
int minDifference = INT_MAX;

void apple(int level, int bucket1Sum, int bucket2Sum) {
    if (level == n) {
        minDifference = min(minDifference, abs(bucket2Sum-bucket1Sum));
        return;
    }
    apple(level+1, bucket1Sum+arr[level], bucket2Sum);
    apple(level+1, bucket1Sum, bucket2Sum+arr[level]);
}

int main() {
    cin >> n;
    arr.resize(n);

    for (int i = 0; i < n; i++) cin >> arr[i];
    
    apple(0, 0, 0);
    cout << minDifference;
}