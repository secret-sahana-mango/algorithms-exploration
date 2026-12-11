#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

struct Point {
  int x, y, steps;
};

int n, m, sx, sy;

int bfs(int ex, int ey) {
  vector<vector<bool>> chessboard(n, vector<bool>(m, false));
  queue<Point> q;
  
  q.push({sx, sy, 0});

  while (!q.empty()) {
    Point front = q.front();
    q.pop();
    if (front.x == ex && front.y == ey) return front.steps;

    int dx[8] = {2, 2, -2, -2, 1, 1, -1, -1};
    int dy[8] = {1, -1, 1, -1, 2, -2, 2, -2};

    for (int i = 0; i < 8; i++) {
      Point neighbor = {front.x + dx[i], front.y + dy[i], front.steps + 1};
      if (neighbor.x < n && neighbor.y < m && neighbor.x >= 0 && neighbor.y >= 0 && !chessboard[neighbor.x][neighbor.y]){
          q.push(neighbor);
          chessboard[neighbor.x][neighbor.y] = true;
      }
    }    
  }
  return -1;
}

int main() {
  cin >> n >> m >> sx >> sy;
  sx -= 1;
  sy -= 1;

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cout << bfs(i, j) << "     ";
    }
    cout << endl;
  }
}