#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int main() {
    ifstream fin("mixmilk.in");
    ofstream fout("mixmilk.out");
    
    pair<int, int> buckets[3];

    for (int i = 0; i < 3; i++) {
        int c, m;
        fin >> c >> m; //first: capacity, second: amount
        buckets[i] = {c, m};
    }

    //store indices of buckets
    int currentBucket = 0, nextBucket = 1;
    for (int i = 0; i < 100; i++) {
        if (nextBucket == 3) nextBucket = 0;
        //amount is min between amt in the first bucket --> buckets[currentBucket].second and amt needed for the second bucket to be full --> buckets[nextBucket].first - buckets[nextBucket].second
        int amt = min(buckets[currentBucket].second, buckets[nextBucket].first - buckets[nextBucket].second);
        //transfer amount between buckets
        buckets[currentBucket].second -= amt;
        buckets[nextBucket].second += amt;

        currentBucket = nextBucket;
        nextBucket++;
    }

    for (int i = 0; i < 3; i++) fout << buckets[i].second << endl;

}