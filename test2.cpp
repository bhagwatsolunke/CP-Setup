#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define endl "\n"
#define mod 1e9 + 7

vector<ll> removeConsecutiveDuplicates(const vector<ll>& ve) {
  if (ve.empty()) return {};

  vector<ll> result;
  result.push_back(ve[0]); 

  for (size_t i = 1; i < ve.size(); i++) {
      if (ve[i] != ve[i - 1]) { 
          result.push_back(ve[i]);
      }
  }

  return result;
}


// Testing solutions
bool mySolution(ll n,  vector<ll> ve, ll k) {
 

vector<ll>v=removeConsecutiveDuplicates(ve);
n=v.size();

 if(n==1) {
  //cout<<"YES"<<endl;
  return true;
}

for(int i=0;i<n;i++){
  ll temp=k-v[i];
    if(i==0){
       if(v[i]<=v[i+1]) {
        continue;
       }else if(temp<=v[i+1]) {
          v[i]=temp;
       }else{

       // cout<<"NO"<<endl;
        return false;
       }
    }else if(i==n-1){
         if(v[i]>=v[i-1]) {
        continue;
       }else if(temp>=v[i-1]) {
          v[i]=temp;
       }else{
      //  cout<<"NO"<<endl;
        return false;
       }

    }else{
         if(v[i]>=v[i-1] && v[i]<=v[i+1]){
            continue;
         }else if( temp>=v[i-1]&& temp<=v[i+1]){
            v[i]=temp;
         }else{
           //  cout<<"NO"<<endl;
         return false;
         }
    }
}
//  cout<<"YES"<<endl;
  return true;
}

bool correctSolution(int N, vector<ll> A, ll k ) {
      
   
  vector<int> B;
  B.push_back(k);
   
 
    ll previous = INT64_MIN;
 
    for (auto &a : A) {
        ll aa = B[0] - a;
 
        if (a < previous)
            a = aa;
        else if (aa < a && aa >= previous)
            a = aa;
 
        if (a < previous) {
           // cout << "NO" << '\n';
            return false;
        }
 
        previous = a;
    }
 
   // cout << "YES" << '\n';
   return true;
}

void solve() {  
    
   //part 2:
    srand(time(NULL));
    int cnt = 1;

    while (cnt <= 1000) {
        int n = rand() % 10 + 1; // Random n
        int k = rand() % 5 + 1; // Random k

        vector<ll> arr(n);
        for (int i = 0; i < n; i++) arr[i] = rand() % 10; // Random array elements
       
        //  vector<int> b(n);
        // for (int i = 0; i < n; i++) b[i] = rand() % 10;

        int correctAns = correctSolution(n,  arr, k);
        int myAns = mySolution(n,  arr, k );

        if (correctAns != myAns) {
          //  cout << "Failed test case:" << endl;
            cout  << n  << endl;
         //   cout << "Array: ";
            for (int i = 0; i < n; i++) cout << arr[i] << " ";
            cout << endl;

            //  for (int i = 0; i < n; i++) cout << b[i] << " ";
            // cout << endl;
            
            cout<<k<<endl;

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
