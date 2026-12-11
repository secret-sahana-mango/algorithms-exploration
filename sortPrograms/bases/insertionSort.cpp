    #include <iostream>
    #include <vector>
    using namespace std;

    int main() {
        //declarations
        int n;
        cin >> n;
        vector<int> arr(n);
        //build vector
        for (int i = 0; i < n; i++) cin >> arr[i];
        //sort vector
        for (int i = 1; i < n; i++) {
            for (int j = i; j > 0; j--){
                if (arr[j] < arr[j-1]) {
                    int temp = arr[j];
                    arr[j] = arr[j-1];
                    arr[j-1] = temp;
                } else break;
            }
        }
        //print vector
        for (int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }