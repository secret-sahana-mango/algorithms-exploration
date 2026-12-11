#include <iostream>
#include <string>
#include <set>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    vector<int> letters(26, 0);
    cin >> n;
    
    //go through each pair of words and add the max amount of each letter to their corresponding index in letters array
    for (int i = 0; i < n; i++) {
        string word1, word2;
        cin >> word1 >> word2;
        for (char c = 'a'; c <= 'z'; c++) {
            //add the max amount of that letter necessary
            int minCount = max(count(word1.begin(), word1.end(), c), count(word2.begin(), word2.end(), c));
            letters[c-'a'] += minCount;
        }
    }
    for (int i : letters) cout << i << endl;
    return 0;
}