#include <iostream>
#include <vector>
#include <set>

using namespace std;

int n;
int cowCount = 0;
vector<int> cowsList;
set<int> visitedCows;

void chain(int dest) {
    //get all indices whose values are dest
    vector<int> containers;
    for (int i = 0; i < n; i++) if(cowsList[i] == dest) containers.push_back(i+1);
    for (int cow : containers) {
        if (visitedCows.find(cow) == visitedCows.end()){
            visitedCows.insert(cow);
            cowCount++;
            chain(cow);
        }
    }
    return;
}

int main(){
    cin >> n;
    cowsList.resize(n);
    for (int i = 0; i < n; i++) cin >> cowsList[i];
    chain(0);
    cout << cowCount;
}

/*
non loopy cows are those whose paths will eventually end in 0

store data in KEY-VALUE pairs
KEY--where the cow goes to
VALUE--the cow number

can implement a recursive solution!!

for all [dest]s:
  -get [number]s corresponding to [dest], add numbers of those cows to the chained set
*for each,
  -if not already added (?),
        mark visited
      & increase count
      & call chain function on these numbers as potential dests for other cows
      then return

void chain(int dest) {
  for (int i )
}

find number of cow whose destination is 
                                        
##cow number is 1-indexed!!
##cow numbers unique, destinations can be repeated
  cow number   destination 
     1              0
     2              4
     3              1
     4              2
     5              3
     6              5
*/