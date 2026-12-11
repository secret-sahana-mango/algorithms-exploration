#include <iostream>
#include <map>
#include <climits>
using namespace std;

/*
Instructions (your original algorithm):
int n, and a map<int, int> (number, frequency)
take input n
for int i from 0 to n-1, observe one cow:
   take input m
   for int j from 0 to m-1 observe a specific number being called
      take an integer input, increment its key value in the map
store a max_pair pair<int, int> where the first value in the pair contains the value found (initially int_max)
    and the second contains the max frequency it was found at (initially zero)
iterate through the map using for auto& (will output in increasing order) to find the map value with the largest second value
   if the current map value's frequency (mapName.second) is greater than the current max's frequency (maxPair.second)
       update the max value and the min number in the max_pair,
   and if it's strictly equal to the current max's frequency
       set the max_pair's second value number to the min between the numbers (maxPair and mapName's .first im pretty sure)
at the end of this process cout the number found
*/

int main() {
    int n;
    cin >> n;

    // int n, and a map<int, int> (number, frequency)
    map<int, int> freq;

    // for int i from 0 to n-1, observe one cow:
    for (int i = 0; i < n; ++i) {
        int m;
        // take input m
        cin >> m;

        // for int j from 0 to m-1 observe a specific number being called
        for (int j = 0; j < m; ++j) {
            int x;
            // take an integer input, increment its key value in the map
            cin >> x;
            freq[x]++;
        }
    }

    // store a max_pair pair<int, int> where the first value in the pair contains the value found (initially int_max)
    // and the second contains the max frequency it was found at (initially zero)
    pair<int, int> max_pair = {INT_MAX, 0}; // {value, frequency}

    // iterate through the map using for auto& (will output in increasing order) to find the map value with the largest second value
    for (auto& entry : freq) {
        int number = entry.first;
        int count = entry.second;

        // if the current map value's frequency > current max's frequency → update the max value and the min number in the max_pair
        if (count > max_pair.second) {
            max_pair = {number, count};
        }
        // and if it's strictly equal to the current max's frequency, set to the smaller number
        else if (count == max_pair.second && number < max_pair.first) {
            max_pair.first = number;
        }
    }

    // at the end of this process cout the number found
    cout << max_pair.first << endl;

    return 0;
}
