#include <iostream>
using namespace std;

bool isPrime(int x) {
    //loop i from 3 to x-1 inclusive
        //if x mod i is ever 0 then return false and break out of loop
    //return true after loop ends

    for (int i = 3; i < x; i++) if (x % i == 0) return false;
    return true;
}

int main() {
    //take input n
    int n;
    cin >> n;
    //edge case handling for small numbers
    if (n < 2) return 0;
    cout << 2 << " ";
    if (n == 2) return 0;
    //for all odd numbers between 3 and n inclusive
    for (int i = 3; i <= n; i+=2) {
        //if number passes prime check output that number
        if (isPrime(i)) cout << i << " ";
    }
    //endl, return 0
    cout << endl;
    return 0;
}