#include <iostream>
#include <vector>
using namespace std;

vector<pair<int, bool>> arr;
vector<int> permutation;
int n;

void search() {
    int intSize = 0;
    for (int i : permutation) intSize++;
    if (intSize == n) {
        for (int i = 0; i < n; i++) {
            cout << permutation[i] << " ";
        }
        cout << endl;
        return;
    }
    
    for (int i = 0; i < n; i++) {               //go through each possible unmarked number
        if (!arr[i].second) { 
            arr[i].second = true;                //mark the bool of the int as true
            permutation.push_back(arr[i].first); //add to permutation
            search();                            //search the current permutation
            permutation.pop_back();              //remove from permutation
            arr[i].second = false;               //mark the bool of the int as false
        }
    }

}


int main () {
    cin >> n;
    arr.resize(n);
    int num;
    for (int i = 0; i < n; i++) {
        cin >> num;
        arr[i] = {num, false};
    }
    search();
}