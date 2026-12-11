#include <iostream>
#include <vector>
using namespace std;

int main() {
  int B, E;
  cin >> B >> E;
  
  //will be initialized with garbage values != L or R
  vector<int> Bdir(1000000, 0);
  vector<int> Edir(1000000, 0);

  Bdir[0] = 0;
  Edir[0] = 0;
  
  int currentInd = 0;
  int dist;
  char dir;


  //bdir and edir will by empty except to add any directional changes
  for (int i = 0; i < B; i++) {
    cin >> dist >> dir;
    dir == 'L'? Bdir[currentInd] = -1 : Bdir[currentInd] = 1;
    currentInd += dist;
  }
  currentInd = 0;
  for (int i = 0; i < E; i++) {
    cin >> dist >> dir;
    dir == 'L'? Edir[currentInd] = -1 : Edir[currentInd] = 1;
    currentInd += dist;
  }

  int Bpos = 0; //used
  int Epos = 0; //used
  int mooCount = 0; //used
  bool alrEqual = true; //used
  int prevBDir = 0; //used
  int prevEDir = 0; //used
  int currentBDir; //used
  int currentEDir; //used

  //for each time at which they are both movng

  for (int i = 0; i < min(B, E); i++) {
    //calculate bessie's position
    currentBDir = Bdir[i];  //-1, 0, or 1
    if (currentBDir != 0) prevBDir = currentBDir; //if it was 0, then js use previous one
    Bpos += prevBDir;

    //calculate elsie's position
    currentEDir = Edir[i];
    if (currentEDir != 0) prevEDir = currentEDir;
    Epos += prevEDir;

    //compare positions and increment count if not already equal
    if ((Bpos == Epos) && !alrEqual) {
        mooCount++;
        alrEqual = true;
    } else alrEqual = false; //otherwise they weren't already equal
  }

  //for the remainder, minCow is stagnant and maxCow MIGHT cross them once (or actually more times)

  char movingCow;
  min(B, E) == B? movingCow = 'B' : movingCow = 'E';
  for (int i = min(B, E); i < max(B, E); i++) {

    //apply positional changes only to moving cow
    if (movingCow == 'B'){
        currentBDir = Bdir[i];  //-1, 0, or 1
        if (currentBDir != 0) prevBDir = currentBDir; //if it was 0, then js use previous one
        Bpos += prevBDir;
    } else {
        currentEDir = Edir[i];
        if (currentEDir != 0) prevEDir = currentEDir;
        Epos += prevEDir;
    }

    //compare positions and increment count
    if (Bpos == Epos) mooCount++;
  }


}