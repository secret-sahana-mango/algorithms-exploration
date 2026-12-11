#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    
    //declare an int vector of size n to contain the list
    vector<int> elems(n);
    //fill vector with initial i (i 0-> n) values with their values (i+1)^2
    for (int i = 0; i < n; i++) elems[i] = (i+1)*(i+1);
    //store initial max indices
    int maxIndex = n-1, secondMaxIndex = n-2;
    //repeat k times:
    for (int i = 0; i < k; i++) {
        //divide the value at the max index by 2 (round down/truncate)
        elems[maxIndex] /= 2;

        /*if the maxIndex is now less than the next greatest value:
            - set the max index to the second max
            - find the next greatest (or possibly equal) value that is not the value at max index, store the index tot hat in sceondMaxIndex
        */
        if (elems[maxIndex] < elems[secondMaxIndex]) {
            maxIndex = secondMaxIndex;
            secondMaxIndex = 0;
            for (int j = 0; j < n; j++) {
                if (elems[j] >= elems[secondMaxIndex] && j != maxIndex) secondMaxIndex = j;
            }
        }
        /*if, after the division and reallocation of greatest values, maxIndex and secondMaxIndex are equal- need to keep the rightmost value*/
        if (elems[maxIndex] == elems[secondMaxIndex]){
            int v1 = max(maxIndex, secondMaxIndex);
            int v2 = min(maxIndex, secondMaxIndex);
            maxIndex = v1;
            secondMaxIndex = v2;
        }
    }
    for (int i = 0; i < n; i++) cout << elems[i] << " ";
    cout << endl;
}