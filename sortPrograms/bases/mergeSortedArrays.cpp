#include <iostream>
#include <vector>

using namespace std;

int main(){
  vector<int> arrN;
  vector<int> arrM;
  
  int num;
  while (cin >> num && num != -1) {
    arrN.push_back(num);
  }
  while (cin >> num && num != -1) {
    arrM.push_back(num);
  }
  //create a new sorted array
  vector<int> sortedArr;
  int i = 0, j = 0;
  while (i < arrN.size() && j < arrM.size()) {
    if (arrN[i] >= arrM[j]) {
      sortedArr.push_back(arrN[i]);
      i++;
    } else {
      sortedArr.push_back(arrM[j]);
      j++;
    }
  }
  //add the rest of the elements from the array that still has elements
  while (i < arrN.size()) {
    sortedArr.push_back(arrN[i]);
    i++;
  }
  while (j < arrM.size()) {
    sortedArr.push_back(arrM[j]);
    j++;
  }
    //print the sorted array
    for (int i = 0; i < sortedArr.size(); i++) {
        cout << sortedArr[i] << " ";
    }
    cout << endl;
    return 0;
}