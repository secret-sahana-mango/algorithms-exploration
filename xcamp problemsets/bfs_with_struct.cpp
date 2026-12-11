
    /*
    Description
    As the summer holiday draws near, you and your friend plan to eat at KFC. There are many KFC's on the map, so you come up with a way to choose one. You decide to find the distances from each KFC to your house as well as your friend's house, and choose the KFC with the smallest sum of the two distances.

    Input
    The first line contains two integers n, m.

    The next n lines each contain m characters representing the map. 1 <= n, m <= 200

    '@' is your house

    '#' is an obstacle

    '.' is a passable space

    'F' is a KFC

    '&' is your friend's house.

    'F', '@' and '&' are all passable as well.

    Output
    If you can find a feasible path to reach a KFC restaurant, output the minimum total distance chosen by you and your friend. Otherwise, output "Meeting cancelled" if there is no KFC restaurant where the two of you can meet.

    */

    #include <iostream>
    #include <climits>
    #include <vector>
    #include <queue>
    using namespace std;

    int n, m;
    vector<vector<char>> arr;
    vector<vector<bool>> visited;
    vector<pair<int, int>> kfcLocations;
    pair<int, int> friendLocation;
    pair<int, int> myLocation;

    struct Point {
        int x, y, count;
    };

    //validity checker (also include myLocation, friendLocation, and kfcLocation as valid)
    bool isValid(int x, int y, vector<vector<bool>> visited){
        if (x >= 0 && x < n && y >= 0 && y < m) {
            if (!visited[x][y]) {
                if (arr[x][y] == 'F' || arr[x][y] == '@' || arr[x][y] == '&' || arr[x][y] == '.') {
                    return true;
                }
            }
        }
        return false;
    }

    //shortest path bfs
    int bfs(pair<int, int> start, pair<int, int> end, vector<vector<char>> grid) {
        //define some variables to clean code
        int startX = start.first, startY = start.second;
        int endX = end.first, endY = end.second;
        //create a queue for bfs
        queue<Point> q;
        //push the first point and mark visited
        q.push({startX, startY, 0});
        visited[startX][startY] = true;
        //main bfs loop
        while (!q.empty()) {
            //get and pop the front of the queue
            Point front = q.front();
            q.pop();
            //base case, end point reached
            if (front.x == endX && front.y == endY) return front.count;
            //add all valid neighbours to the queue
            int dx[4] = {1, -1, 0, 0};
            int dy[4] = {0, 0, 1, -1};
            for (int i = 0; i < 4; i++) { //iterate through 4 directions
                int newX = front.x + dx[i];
                int newY = front.y + dy[i];
                if (isValid(newX, newY, visited)) { //check validity
                    //if valid mark as visited and push to queue
                    visited[newX][newY] = true;
                    q.push({newX, newY, front.count + 1});
                }
            }
        }
        return 0;

    }

    //main function to take input and run bfs from all kfc locations
    int main() {
    int minDistance = INT_MAX;
    cin >> n >> m;

    arr.resize(n, vector<char>(m));
    visited.resize(n, vector<bool>(m, false));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
        cin >> arr[i][j];
        if (arr[i][j] == 'F') kfcLocations.push_back({i, j});
        else if (arr[i][j] == '@') myLocation = {i, j};
        else if (arr[i][j] == '&') friendLocation = {i, j};
        }
    }
    for (pair<int, int> kfc : kfcLocations) {
        int myDistance = bfs(myLocation, kfc, arr);
        int friendDistance = bfs(friendLocation, kfc, arr);
        if (myDistance <= 0 || friendDistance <= 0) continue; //if either distance is invalid, skip
        minDistance = min(minDistance, myDistance + friendDistance);
    }
    if (minDistance != INT_MAX) cout << minDistance;
    else cout << "Meeting cancelled";
    return 0;
    }

