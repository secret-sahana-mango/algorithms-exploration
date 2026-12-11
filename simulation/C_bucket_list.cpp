//original brute-force implementation of bucket list problem

#include <iostream>
#include <climits>
#include <vector>
using namespace std;

int main() {
    int n, a, b, c;
    int max_value = 0;
    cin >> n;
    vector<int> bucket_list(1001, 0); //array should be able to hold up to 1000 time units (and 1 indexed)
    for (int i = 0; i < n; i++) {
        //for each line of input, take a start, end, and numBuckets
        cin >> a >> b >> c;
        //from starting time to finishing time, add the amount of concurrent buckets which must be taken
        for (int j = a; j <= b; j++) { //not 0 indexed
            bucket_list[j] += c;
            max_value = max(max_value, bucket_list[j]); //will keep track of largest overlap value
        }
    }
    cout << max_value << endl;
    return 0;
}