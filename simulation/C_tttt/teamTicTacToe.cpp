#include <iostream>
#include <fstream>
#include <set>
#include <vector>
using namespace std;

int main () {
    ifstream fin("tttt.in");
    ofstream fout("tttt.out");
    char arr[3][3];

    //input the grid values
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            fin >> arr[i][j];
        }
    }
    //add each values to a set
    pair<int, int> coordinates[8][3] = {
        {{0, 0}, {0, 1}, {0, 2}},
        {{1, 0}, {1, 1}, {1, 2}},
        {{2, 0}, {2, 1}, {2, 2}},
        {{0, 0}, {1, 0}, {2, 0}},
        {{0, 1}, {1, 1}, {2, 1}},
        {{0, 2}, {1, 2}, {2, 2}},
        {{0, 0}, {1, 1}, {2, 2}},
        {{0, 2}, {1, 1}, {2, 0}},
    };

    set<pair<int, int>> combos;
    int ones = 0;
    int x, y;

    for (int i = 0; i < 8; i++) {
        set<char> sets;
        for (int j = 0; j < 3; j++) {
            x = coordinates[i][j].first;
            y = coordinates[i][j].second;
            sets.insert(arr[x][y]);
        }
        if (sets.size() == 1) ones++;
        if (sets.size() == 2){
            vector<int> combo;
            for (int elem : sets) combo.push_back(elem);
            combos.insert({combo[0], combo[1]});
        }
    }
    fout << ones << endl;
    fout << combos.size() << endl;

    return 0;
}