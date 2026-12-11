#include <iostream>
#include <map>
using namespace std;

int main() {
    int n;
    cin >> n;

    //store a map of occurrences
    map<int, int> occurrences;

    //read n integers and store their occurrences
    int num;
    for (int i = 0; i < n; i++) {
        cin >> num;
        occurrences[num]++;
    }

    for (auto&x : occurrences) {
        cout << x.first << " " << x.second << endl;
    }

}