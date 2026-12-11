#include <iostream>
#include <climits>
#include <vector>
using namespace std;

int main() {
    int a, b, n;
    cin >> a >> b >> n;
    int minCost = INT_MAX;
    int cost, numCities, aCity;
    for (int i = 0; i < n; i++) {
        bool started = false, finished = false;
        cin >> cost >> numCities;
        vector<int> currentRoute(numCities);
        for (int j = 0; j < numCities; j++) {
            cin >> aCity;
            currentRoute[j] = aCity;
            if (aCity == a) started = true;
            else if (aCity == b && started) finished = true;
        }
        if (finished) minCost = min(minCost, cost);
    }
    cout << (minCost != INT_MAX ? minCost : -1) << endl;
}