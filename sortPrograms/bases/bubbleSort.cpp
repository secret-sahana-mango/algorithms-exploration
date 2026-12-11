#include <iostream>
#include <vector>
using namespace std;

int main(){
    //declarations
    int n;
    cin >> n;
    vector<int> arr;
    //build vector
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        arr.push_back(num);
    }
    //sort vector (bubble)
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n-1; j++) {
            if (arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                count++;
            }
        }
        if (count == 0) break;
    }
    //display vector
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

