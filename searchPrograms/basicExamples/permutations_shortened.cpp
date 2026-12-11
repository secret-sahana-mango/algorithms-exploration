#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;


int main() {
    int n;
    cin >> n;
    vector<int> permutation;
    vector<int> arr;

    for (int i = 0; i < n; i++){
        int num;
        cin >> num;
        permutation.push_back(num);
    }
    do {
        for (int i : permutation) cout << i << " ";
        cout << endl;
    } while (next_permutation(permutation.begin(), permutation.end()));
}