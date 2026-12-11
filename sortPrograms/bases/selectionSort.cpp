#include <iostream>
#include <vector>
using namespace std;

int main(){
    //declarations
    int n;
    cin >> n;
    vector<int> arr(n);
    
    //build vector
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    //sort vector (selection)
    vector<int> sortedArr;
    while (arr.size() > 0) {
        int minIndex = 0;
        for (int i = 1; i < static_cast<int>(arr.size()); i++) {
            if (arr[i] < arr[minIndex]) minIndex = i;
        }
        sortedArr.push_back(arr[minIndex]);
        arr.erase(arr.begin() + minIndex);
    }
    //display vector
    for (int i = 0; i < n; i++) {
        cout << sortedArr[i] << " ";
    }
    cout << endl;
    return 0;

}