//at each step in the tree, add either x or y to contained
//terminate when value is greater than m - x, store max

#include <iostream>
using namespace std;

int x, y, m;
int maxMilk = 0;

void pour(int contained) {
    if (contained + x > m) {
        maxMilk = max(contained, maxMilk);
        return;
    }
    if (contained + x <= m) pour(contained + x);
    if (contained + y <= m) pour(contained + y);
}

int main() {
    cin >> x >> y >> m;

    pour(0);
    
    cout << maxMilk;
}