#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

int main() {
    ifstream fin("word.in");
    ofstream fout("word.out");

    int n, k;
    fin >> n >> k;
    vector<string> words(n);
    string word;
    int lineLength = 0;
    string line;

    for (int i = 0; i < n; i++) {
        fin >> word;
        if (lineLength + word.length() <= k) {
            line.append(" " + word);
            lineLength += word.length(); //not counting the space
        } else {
            fout << line.substr(1) << endl; // Remove leading space
            line = word;
            lineLength = word.length();
        }
    }
}