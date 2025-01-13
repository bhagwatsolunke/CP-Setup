#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define endl "\n"
#define mod 1e9 + 7


//  Generating testcases
void testcases() {  
    srand(time(NULL));
    int t = rand() % 5 + 1; // 1 <= T <= 2
    cout << t << endl;

    int n=0;
    while (t--) {
         n = rand() % 5 + 2; // 1 <= N <= 5

        cout << n << endl;
        for (int i = 0; i < n; i++) {
            cout << rand() % 10 +1 << " "; // 1 <= a[i] <= 6
        }
        cout << endl;


        // for second vector of same size;
        int n2= n;

       //  n = rand() % 5 + 2; // 1 <= N <= 5

        // for (int i = 0; i < n2; i++) {
        //     cout << rand() % 10 +1  << " "; // 1 <= a[i] <= 6
        // }
        // cout << endl;

    }
    
}





int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "w", stdout);
#endif

    // test case generator 
    testcases();

    
    return 0;
}
