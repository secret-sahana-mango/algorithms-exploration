#include <iostream>
using namespace std;

int n = 0;
int m = 0;
int matrix[100][50];
bool visited[100][50];
int count = 0;

bool isValid(int x, int y){
    /* make sure...
          1. specified value is a valid index
          2. we haven't visited it already
          3. it's an open spot
    */
    if (x >= 0 && x < n && y >= 0 && y < m)  // if x, y are between inclusive zero and exclusive n
    {
        if (visited[x][y] == false) // if the visited matrix stores false
        {
            if (matrix[x][y] == 1) // if the actual matrix stores 1
            {
                return true;
            }
        }
    }
    return false;
}

void dfs (int x, int y)
{
    visited[x][y] = true;  // Mark the current cell as visited
    count++;  // Increment the region size count

    // Explore all four directions (up, down, left, right)
    if (isValid(x+1, y)) dfs(x+1, y);
    if (isValid(x-1, y)) dfs(x-1, y);
    if (isValid(x, y-1)) dfs(x, y-1);
    if (isValid(x, y+1)) dfs(x, y+1);
}

int main()
{
    cin >> n >> m;
    
    // Read the matrix input
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            cin >> matrix[i][j];
        }
    }

    int maxRegionSize = 0;  // To store the size of the largest region

    // Initialize visited array to false
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            visited[i][j] = false;
        }
    }

    // Explore all cells in the matrix
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if (matrix[i][j] == 1 && !visited[i][j]) {
                count = 0;  // Reset count for each new region
                dfs(i, j);  // Start DFS from this unvisited cell
                maxRegionSize = max(maxRegionSize, count);  // Update maximum region size
            }
        }
    }

    cout << maxRegionSize << endl;  // Output the largest region found

    return 0;
}


