#include <iostream>
#include <vector>

using namespace std;

int n;
int winCount;
vector<vector<bool>> grid;
vector<bool> cols;
vector<bool> diag1;
vector<bool> diag2;

bool isValid(int col, int row) {
    //check if it's been used in the column
    if (cols[col]) return false;
    if (diag1[row + col]) return false;
    if (diag2[row - col + n - 1]) return false;
    return true;
}

void solve(int rowNum) {
    if (rowNum == n){
        winCount++;
        cout << endl;
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                cout << grid[i][j] << " ";
            }
            cout << endl;
        }
        return;
    }
    for (int i = 0; i < n; i++) {
        if (isValid(i, rowNum)) {
            grid[rowNum][i] = true;
            cols[i] = true;
            diag1[rowNum + i] = true;
            diag2[rowNum - i + n - 1] = true;
            //recur
            solve(rowNum + 1);
            //backtrack
            diag1[rowNum + i] = false;
            diag2[rowNum - i + n - 1] = false;
            cols[i] = false;
            grid[rowNum][i] = false;
        }
    }
}

int main() {
    cin >> n;
    grid.resize(n, vector<bool>(n));
    cols.resize(n);
    diag1.resize(2*n-1);
    diag2.resize(2*n-1);

    solve(0);
    cout << winCount;
    return 0;
}