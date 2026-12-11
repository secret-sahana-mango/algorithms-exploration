#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, x;
    cin >> n >> x;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    //store elements in decreasing order
    sort(arr.begin(), arr.end());
    reverse(arr.begin(), arr.end());
    int front = 0, back = n - 1, count = 0;
    //loop until the front pointer is greater than the back pointer
    while (front < back) {
        //for each, check front plus back to see if it exceeds x
        //if it does, move the front and back pointers
        //if it doesn't, move the front pointer
        if (arr[front] + arr[back] <= x) {
            back--; 
        }
        front++;
        count++;
    }
    if (front == back) {
        count++;
    }
    cout << count << endl;
}