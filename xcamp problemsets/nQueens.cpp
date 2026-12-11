#include <iostream>
#include <vector>

using namespace std;

bool isValid(int row, int col, vector <vector<int>> board) {
    
    int sum = row + col;
    int diff = row - col;
    
    //check for conflicts with column
    for (int r = 0; r < row; r++) {
        if (board[r][col] == 1) {
            return false;
        }
    }
        
    for (int r = 0; r < board.size(); r++){
        for (int c = 0; c< board.size(); c++) {
            if (r+c == sum || r-c == diff) {
                if (board[r][c] == 1) return false;
            }
        }
    }
    
    return true;
    
}

int dfs(int numOfQueens, vector<vector<int>> board) {
    
    int n = board.size();
    
    //base case
    if (numOfQueens == n) {      //if we already have a queen for each row
        //printBoard(board);
        return 1;   //increment number of solutions
    }
    
    int row = numOfQueens;
    int numOfSolutions = 0;
    
    for (int col = 0; col < n; col++) {
        //if the spot is eligible for queen
        
        if (isValid(row, col, board)) {
            //place a queen here
            board[row][col] = 1;
            //update the number of solutions (if return 1, then it will increment)
            numOfSolutions += dfs(numOfQueens+1, board);
            //backtrack- remove the queen
            board[row][col] = 0;
        }
        
    }
    
    return numOfSolutions; 
}

int main () {
    
    //input number
    int n;
    cin >> n;
    
    //create a board
    vector<vector<int>> board(n, vector<int>(n));
    
    //enter the board
    cout << dfs(0, board) << endl;
}


