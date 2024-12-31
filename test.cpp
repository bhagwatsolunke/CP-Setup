#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define endl "\n"
#define mod 1e9 + 7
#define si(x) int(x.size())


// Part 1. Generating testcases
void testcases() {  
    srand(time(NULL));
    int t = rand() % 10 + 1; // 1 <= T <= 2
    cout << t << endl;

    while (t--) {
        int n = rand() % 10 + 1; // 1 <= N <= 5
        cout << n << endl;
        for (int i = 0; i < n; i++) {
            cout << rand() % 4  << " "; // 1 <= a[i] <= 6
        }
        cout << endl;
    }
}




// Part 2. Testing solutions
int mySolution(int n, vector<int> v) {

   bool zero=false ,other=false, inbetweenzero=false;

   for(int i=0;i<n;i++){
    int temp=v[i];
    v.push_back(temp);
    if(temp==0) zero=true;
    else other=true;
   }

   
   bool num=false,zz=false;


   for(int i=0;i<n;i++){
    if(v[i]!=0)  num=true;

    if(num && v[i]==0) zz=true;

    if(zz && v[i]!=0) inbetweenzero=true;
 }


   bool flag = v[0]==0 || v[n-1]==0;
     
    if(!zero) return 1;
    else if(zero && !other){
     return 0;
   }else if( flag && !inbetweenzero){
    return 1;
   }else  if( flag && inbetweenzero){
    return 2;
   }else 
     return 2;
  
}

int correctSolution(int n, vector<int> a) {
      
    while (!a.empty() && a.back() == 0)
        a.pop_back();

    reverse(a.begin(), a.end());
    while (!a.empty() && a.back() == 0)
        a.pop_back();
        
    reverse(a.begin(), a.end());

    if (a.empty())
    {
       // cout << 0 << '\n';
        return 0;
    }

    bool hasZero = false;
    for (const auto x : a)
        hasZero |= x == 0;
    if (hasZero)
       return 2;
    else
        return 1;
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

        int correctAns = correctSolution(n,  arr);
        int myAns = mySolution(n,  arr);

        if (correctAns != myAns) {
          //  cout << "Failed test case:" << endl;
            cout  << n  << endl;
         //   cout << "Array: ";
            for (int i = 0; i < n; i++) cout << arr[i] << " ";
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

    //part 1: Uncomment to test the test case generator 
     testcases();

    // part 2 : for checking failing testcases 
   //  solve();
    return 0;
}
