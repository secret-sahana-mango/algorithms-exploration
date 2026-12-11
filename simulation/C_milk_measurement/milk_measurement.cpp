#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ifstream fin("measurement.in");
    ofstream fout("measurement.out");
    
    int n;
    vector<tuple<int, string, int>> entries(n);

    int bessieOutput = 7;
    int elsieOutput = 7;
    int mildredOutput = 7;

    string maxCow = "";
    int differenceCount = 0;

    //take all the inputs
    fin >> n;
    for (int i = 0; i < n; i++) {
        int day, milk;
        string name;
        fin >> day >> name >> milk;
        tuple<int, string, int> entry(day, name, milk);
        entries.push_back(entry);
    }
    //sort entries by day number
    sort(entries.begin(), entries.end());
    //for each consecutive element
    for (tuple<int, string, int> entry : entries) {
        if (get<1>(entry) == "Bessie") bessieOutput += get<2>(entry);
        else if (get<1>(entry) == "Elsie") elsieOutput += get<2>(entry);
        else if (get<1>(entry) == "Mildred") mildredOutput += get<2>(entry);
        
        string prevMax = maxCow;

        if (bessieOutput > elsieOutput && bessieOutput > mildredOutput) maxCow = "Bessie";
        else if (elsieOutput > mildredOutput && elsieOutput > bessieOutput) maxCow = "Elsie";
        else if (mildredOutput > bessieOutput && mildredOutput > elsieOutput) maxCow = "Mildred";
        else maxCow = "";

        if (maxCow != prevMax) differenceCount++;
    }

    fout << differenceCount;

}