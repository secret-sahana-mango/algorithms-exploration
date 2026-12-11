#include <iostream>
using namespace std;

int main() {
    int r, l, t, b; //right, left, top, and bottom bounds respectively

    int x1, x2, y1, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    l = min(x1, x2);
    r = max(x1, x2);

    b = min(y1, y2);
    t = max(y1, y2);

    cout << abs((r-l)*(t-b));

}