//This code generates all combinations of a given set of elements using recursion and backtracking.
#include <iostream>
#include <vector>
using namespace std;

vector<int> arr;
vector<int> ans;
int n;

void search(int k) {
    if (k == n) {
        for (int i : ans)  cout << i << " ";
        cout << endl;
        return;
    } else {
        search(k + 1); // Exclude the current element
        ans.push_back(arr[k]);
        search(k + 1);
        ans.pop_back(); // Backtrack to exclude the current element
    }
}

int main () {
    cout << "Enter the number of elements: ";
    cin >> n;
    arr.resize(n);
    cout << endl;
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    search(0);
}