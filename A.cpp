/*
   Author    : Bhagwat Solunke
 Created   : 08-02-2026 11:36:43
*/
#include <bits/stdc++.h>
using namespace std;
#define ll long long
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
