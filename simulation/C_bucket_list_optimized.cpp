#include <iostream>
#include <climits>
#include <vector>
using namespace std;

int main() {
    int n, a, b, c;
    int min_start = INT_MAX;
    int max_end = 0;
    int max_value = 0;
    int bucketInst = 0;
    cin >> n;
    vector<int> delta_buckets(1002, 0); //array should be able to hold up to 1000 time units (and 1 indexed)
    for (int i = 0; i < n; i++) {
        //for each line of input, take a start, end, and numBuckets
        cin >> a >> b >> c;
        min_start = min(min_start, a);
        max_end = max(max_end, b); //if we don't need ALL 1000 time units
        //compute the CHANGE in bucket usage
        delta_buckets[a] += c;
        delta_buckets[b+1] -= c; //because inclusive at b, so we'd still be using c mroe buckets than otherwise
    }
    for (int i = min_start; i <= max_end; i++) {
        bucketInst += delta_buckets[i];
        max_value = max(max_value, bucketInst); //to find largest overlap value
    }
    cout << max_value << endl;
    return 0;
}