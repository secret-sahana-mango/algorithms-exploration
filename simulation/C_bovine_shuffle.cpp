    #include <iostream>
    #include <vector>
    using namespace std;

    int main() {
        int n;
        cin >> n;
        vector<int> cows(n+1);
        vector<int> output(n+1);
        vector<int> SHUFFLE(n+1); //shuffle array;


        int current_pos; //and a tracker for current position

        for (int i = 1; i <=n; i++) {
            int pos;
            cin >> pos;
            SHUFFLE[pos] = i;
        }

        for (int i = 1; i <=n; i++)cin >> cows[i]; //next, get names of cows...

        for (int i = 1; i <=n; i++) {
            //for cow i
            current_pos = i;
            for (int j = 0; j< 3; j++) {
                current_pos = SHUFFLE[current_pos]; //the position we're moving to, is the index in the shuffle whose value was the current position
            }
            output[current_pos] = cows[i]; //set the output at that position to the cow name
        }

        //display the output array
        for (int i = 1; i <=n; i++) cout << output[i] << endl;
        return 0;   

    }