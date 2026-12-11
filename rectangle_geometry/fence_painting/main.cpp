#include <iostream>
#include <vector>
#include <algorithm>
#include <fstream>
using namespace std;

int overlap(int a, int b, int c, int d){

    int left = min(a, c);
    int right = max(b, d);
    int maxAC = max(a, c);
    int minBD = min(b, d);

    if (maxAC > minBD) return (b-a) + (d-c); //no overlap
    return right - left; //something overlaps so it'll just be the sum
}

int main(){
    ifstream fin("paint.in");
    ofstream fout("paint.out");

    int a, b, c, d;
    vector<int> v;
    
    fin >> a >> b >> c >> d;
    fout << overlap(a, b, c, d);
}