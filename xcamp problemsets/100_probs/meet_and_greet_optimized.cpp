#include <iostream>
#include <vector>
using namespace std;

int main(){
    int B, E; //number of segments for each cow
    cin >> B >> E;

    vector<pair<int,char>> b(B), e(E); //store duration, direction for each
    //take inputs & store for later use
    for (int i = 0; i < B; i++) cin >> b[i].first >> b[i].second;
    for (int i = 0; i < E; i++) cin >> e[i].first >> e[i].second;

    //initialize values:
    int bpos = 0, epos = 0; //positions
    int i = 0, j = 0; //segments
    int brem = b[0].first, erem = e[0].first; //durations (given by the first segment's duration)
    int bdir = (b[0].second == 'L' ? -1 : 1); //directions
    int edir = (e[0].second == 'L' ? -1 : 1);

    int count = 0;
    bool wasEqual = true;

    while (i < B || j < E) {
        if (i < B) {
            //move b
            bpos += bdir;
            //decrement remaining time
            brem--;
            //if time is up, move to next segment
            if (brem == 0){
                i++;
                if (i < B) { //if next segment is valid, reset durations/directions
                    brem = b[i].first;
                    bdir = (b[i].second == 'L' ? -1 : 1);
                }
            }
        }

        if (j < E) {
            epos += edir;
            erem--;
            if (erem == 0) {
                j++;
                if (j < E){//still
                    edir = (e[j].second == 'L' ? -1 : 1);
                    erem = e[j].first;
                } 
            }
        }

        // Check for moo moment
        if (bpos == epos) {
            if (!wasEqual) count++;
            wasEqual = true;
        } else {
            wasEqual = false;
        }
    }

    cout << count << endl;

}
