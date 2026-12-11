#include <iostream>
#include <vector>
using namespace std;


vector<vector<int>> cards;

void operation(int n, int m) {
    int sum = 0; 
    //resize deck
    cards.resize(n, vector<int>(m));
    //take card inputs
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> cards[i][j];
        }
    }
    //get every person to play every other person
    for (int i = 0; i < n-1; i++) { //first n-1 people
        for (int j = i+1; j < n; j++) { //play each person after them
            for (int k = 0; k < m; k++) { //this is the value to compare
                sum += abs(cards[i][k] - cards[j][k]);
            }
        }
    }
    cout << sum << endl;
    return;
}

int main() {
    int t, n, m;
    cin >> t;
    for (int i = 0; i < t; i++) {
        cin >> n >> m;
        operation(n, m);
    }
    
}