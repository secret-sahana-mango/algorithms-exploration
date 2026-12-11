#include <iostream>
#include <fstream>
using namespace std;

int main(){
    //read in the input files
    ifstream fin("square.in");
    ofstream fout("square.out");
    //declare variables to store coordinates
    int min_x;
    int max_x;
    int min_y;
    int max_y;
    int x1, y1, x2, y2;
    //take first line of input
    fin >> x1 >> y1 >> x2 >> y2;
    //store intermediate min and max values
    min_x = x1;
    max_x = x2;
    min_y = y1;
    max_y = y2;
    //take second line of input
    fin >> x1 >> y1 >> x2 >> y2;
    //store the smallest/largest x values (between the two bottom left corners)
    min_x = min(min_x, x1);
    max_x = max(max_x, x2);
    //store the smallest/largest y values (between the two top right corners)
    min_y = min(min_y, y1);
    max_y = max(max_y, y2);
    //the rectangle will now be (min_x, min_y) --> (max_x, max_y) so the area is
    int max_side = max((max_x - min_x), (max_y - min_y));

    cout << max_side*max_side;
}