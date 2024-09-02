#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define endl "\n"
#define mod 1e9 + 7


// Part 1. Generating testcases
//eg constraints
  //1<=T<=2
  //1<=N<=5
  //1<=a[i]<=6

  //rand()%10+1->{0,1,2...9,10}

void testcases() {  
srand(time(NULL));
 //  cout<<"test"<<'\n';

    int t=  1;          //rand()% 10 + 1; 
  //cout<<t<<endl;
while(t--){
  int n= rand()% 10 + 1;
  cout<<n<<endl;
  for(int i=0;i<n;i++){
    cout<<rand()% 20+ 1<<" ";
  }
  cout<<endl;
  }
}


// Part 2. getting failed testcase
int mySolution(int arr[], int n){
    if(n==2) return 0;
    return 5;

}
int correctSolution(int arr[], int n){
  return 5;
}

void solve() {  
srand(time(NULL));

int cnt=1;
while (cnt<=100)
{
 int n=rand()% 5 + 1;
 int a[n];
 for(int i=0;i<n;i++)a[i]=rand() % 7 +1;

 int correctAns = correctSolution(a,n);

 int myAns = mySolution(a,n);

 if(correctAns!=myAns){
    cout<<n<<endl;
    for(int i=0;i < n; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    break;
 }
 cnt++;
 }
}



int main(){
   
#ifndef ONLINE_JUDGE
     freopen("input.txt", "w", stdout);
#endif

 testcases();
 //solve();
  return 0;
}