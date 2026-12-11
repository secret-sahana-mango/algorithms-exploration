#include <iostream>
#include <set>
using namespace std;

int main() {
    /*set up inputs
    ifstream fin("odometer.in");
    ofstream fout("odometer.out");
    */
    //input a starting mile and an ending mile (long longs)
    long long start, end;
    cin >> start >> end;
    int mooCount = 0;
    //for each number from the starting mile to the ending mile:
    for (long long i = start; i <= end; i++) {
      int num = i;
      int nextDigit;
      set<int> digits;
      //while the number still has digits left:
      while (num >= 1) {
        //extract next digit via % 10 and add it to a set
        digits.insert(num%10);
        num /= 10;
      }
      //increment mooCount if there's exactly 2 different digits
      if (digits.size() == 2) mooCount++;
    }
    cout << mooCount;
}