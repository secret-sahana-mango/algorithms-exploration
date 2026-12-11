#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream fin("censoring.in");
    ofstream fout("censoring.out");

    string s, t;
    fin >> s;
    fin >> t;

    while (s.find(t) != -1) {
        s.erase(s.find(t), t.length());
    }

    fout << s;
}