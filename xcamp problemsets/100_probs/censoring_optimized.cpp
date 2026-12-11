#include <iostream>
using namespace std;

int main(){
    string s, t;
    string result = "";
    cin >> s >> t;

    //for each character in s
    for (int i = 0; i < s.length(); i++) {
        //add it to the end of the result string
        result += s[i];
        if (result.length() >= t.length() && result.substr(result.length()-t.length(), t.length()) == t) {
            result.erase(result.length()-t.length(), t.length());
        }
    }
    cout << result << endl;
}