    #include <iostream>
    #include <vector>
    using namespace std;

    int main() {
        int n, m;
        int endLast = 0, length, limit;
        int bLength, bLimit;
        cin >> n >> m;
        vector<int> limits(100);

        for (int i = 0; i < n; i++) {
            cin >> length >> limit;
            for (int j = endLast; j < endLast + length; j++) {
                limits[j] = limit;
            }
            endLast += length;
        }

        int maxDifference = 0;
        endLast = 0;

        for (int j = 0; j < m; j++) {
            cin >> bLength >> bLimit;
            for (int k = endLast; k < endLast + bLength; k++) {
                if (bLimit > limits[k]) {maxDifference = max(maxDifference, bLimit-limits[k]);}
            }
            endLast += bLength;
        }

        cout << maxDifference << endl;

        return 0;
    }