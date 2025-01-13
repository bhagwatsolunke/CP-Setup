#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define endl "\n"
#define mod 1e9 + 7




// Testing solutions
bool mySolution(int n, vector<int> v, vector<int>b) {


    ll mini = LLONG_MAX, req = 0; 

    ll count = 0;
    for (ll i = 0; i < n; i++) {
        ll temp=b[i];
       
 
        if (v[i] < temp) {
            req = temp - v[i];
            count++;
        } else {
            mini = min(mini, max((v[i] - temp), 0LL)); 
        }
    }
 
    if(req <= mini && count<2) return  true ;
    else  return false;
  
}

bool correctSolution(int n, vector<int> a, vector<int> b) {
      
   
        vector<int>  d(n);
 
        for (int i = 0; i < n; ++i) {
            d[i] = a[i] - b[i];
        }
 
        sort(d.begin(), d.end());
 
        if (d[0] + d[1] >= 0) {
           return true;
        } else {
           return false;
        }
}

void solve() {  
    
   //part 2:
    srand(time(NULL));
    int cnt = 1;

    while (cnt <= 1000) {
        int n = rand() % 10 + 1; // Random n
     //   int k = rand() % 50 + 1; // Random k

        vector<int> arr(n);
        for (int i = 0; i < n; i++) arr[i] = rand() % 10; // Random array elements
       
         vector<int> b(n);
        for (int i = 0; i < n; i++) b[i] = rand() % 10;

        int correctAns = correctSolution(n,  arr, b);
        int myAns = mySolution(n,  arr, b );

        if (correctAns != myAns) {
          //  cout << "Failed test case:" << endl;
            cout  << n  << endl;
         //   cout << "Array: ";
            for (int i = 0; i < n; i++) cout << arr[i] << " ";
            cout << endl;
             for (int i = 0; i < n; i++) cout << b[i] << " ";
            cout << endl;
            
            cout << "My solution output: " << myAns << endl;
            cout << "Correct solution output: " << correctAns << endl;
            break;
        }

        cnt++;
    }
}





int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "w", stdout);
#endif

    // for checking failing testcases 
     solve();
    return 0;
}
