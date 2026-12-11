/*
Task
    There are n applicants and m free apartments. Your task is to distribute the apartments so that as many applicants as possible will get an apartment.
    Each applicant has a desired apartment size, and they will accept any apartment whose size is close enough to the desired size.
Input
    The first input line has three integers n, m, and k: the number of applicants, the number of apartments, and the maximum allowed difference.
    The next line contains n integers a1, a2, ..., an: the desired apartment size of each applicant. If the desired size of an applicant is x, they will accept any apartment whose size is between x-k and x+k.
    The last line contains m integers b1, b2, ..., bn: the size of each apartment.
Output
    Print one integer: the number of applicants who will get an apartment.
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    //take the three lines of input
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> a(n);
    vector<int> b(m);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }
    
    int count = 0; //counter variable to count the number of applicants who get an apartment
    //loop through each apartment



}
