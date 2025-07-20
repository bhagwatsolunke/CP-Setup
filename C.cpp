/*
   Author    : Bhagwat Solunke
 Created   : 20-07-2025 12:24:18
*/
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define sz(v) (int)(v).size()
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()  
#define rep(i, a, b) for (int i = a; i < b; ++i)
#define rrep(i, a, b) for (int i = (a); i >= (b); --i)
using vi = vector<int>;                
using vll = vector<ll>;
using vs = vector<string>; 
const int MOD = 1e9 + 7;

template <typename T>
void input(vector<T>& v) {
    for (auto& x : v) cin >> x;
}
template <typename T>
void output(const vector<T>& v) {
    for (const auto& x : v) cout << x << " ";
    cout << endl;
}




void solve() {
   ll n;  
   cin >> n;  
   vll v(n);
   input(v);
   output(v);
        
 


}

int main() {
   ios_base::sync_with_stdio(false);
    cin.tie(NULL);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    ll it = 1;
    cin >> it;
    while (it--) solve();
    return 0;
}
