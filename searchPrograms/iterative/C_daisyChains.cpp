#include <iostream>
#include <set>
using namespace std;

int main() {
    int n;
    cin >> n;
    int flowers[n];
    for (int i = 0; i < n; i++) cin >> flowers[i];

    //loop int min from 0 to n-1 exc
        //inside, loop int max from min+1 to the end 
            //inside each min/max combo (from min to max)
                //add each number to a vector and keep the sum (double)
                //and keep the average in a double (dividing by the vector size)
                //and if the count of the average returns one increment averageFlowers
    //output averageFlowers

    int averageFlowers = n; //each individual flower is its own average
    for (int min = 0; min < n-1; min++) {
        for (int max = min+1; max < n; max++) {
            set<double> nums;
            double avg = 0;
            int len = 0;
            for (int index = min; index <= max; index++) {
                int num = flowers[index];
                nums.insert(num);
                avg += num;
                len++;
            }
            avg /= len;
            if (nums.count(avg) == 1) averageFlowers++;
        }
    }
    cout << averageFlowers << endl;
}