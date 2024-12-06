#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define vi vector<int>
#define vll vector<ll>
#define vs vector<string>
#define endl '\n'
#define loop(i, n) for (int i = 0; i < (n); i++) 
#define rloop(i, n) for (int i = (n-1); i >=0; i--)  
#define loopab(i, a, b) for (int i = (a); i < (b); i++)  
#define rloopab(i, a, b) for (int i = (a); i >= (b); i--) 
   
template <typename T>
void inputvec(vector<T> &a){ for (auto &x : a)   cin >> x;}
template <typename T>
void outputvec(const vector<T> &a) {   copy(a.begin(), a.end(), ostream_iterator<T>(cout, " ")); cout << "\n";}



void solve() {
    int n,k; cin>>n>>k;
     if (n == 1) {cout << "1\n1\n"; return;}

        if (k == 1 || k == n) {cout << "-1\n"; return;}

        int p2 = k - k % 2;
        int p3 = k + 1 + k % 2;
        cout << "3\n1 " << p2 << " " << p3 << endl;
    
 }
  
int main() {
    ios::sync_with_stdio(0);
	cin.tie(0);
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ll it = 1;
     cin >> it;
    while (it--) solve();
    return 0;
}