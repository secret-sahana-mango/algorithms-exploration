#include <iostream>
using namespace std;

int main() {
    int x, y;
    cin >> x >> y;

    int inc = 1;
    int steps = 0;

    //while x does not equal y
    while (x != y) {
        //start at next one (inclusive & end including the last value)
        for (int pos = x+1; pos <= x+inc; pos++) {
            steps++;
            cout << "right: " << pos << " steps : " << steps << endl;
            if (pos == y){
                cout << steps;
                return 0;
            }
        }

        //modify increment and make return trip
        steps += inc;
        inc *= 2;

        //visit left side
        for (int pos = x-1; pos >= x-inc; pos--) {
            steps++;
            cout << "left: " << pos << " steps : " << steps << endl;
            if (pos == y){
                cout << steps;
                return 0;
            }
        }
        steps += inc;
        inc *= 2;
    }

    return 0;

    //plus (plus factor), increment steps as necessary
        //for i from x to x+(inc)
            //increment steps
            //(move to the right)
            //if pos = y, break
        //inc *= 2;
        //steps += inc; //(account for return)
        //for i from x to x-(inc)
            //move to the left
            //if pos = y, break
        //inc *= 2;
        //steps += inc; //(account for return)
}