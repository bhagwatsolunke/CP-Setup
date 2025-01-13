/*
   Author    : Bhagwat Solunke
   Created   : 2025-01-09 16:35:25
*/
#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD = 1e9 + 7;

void solve() {
    ll n;  
    cin >> n;  
    vector<int> v(n);
    ll mini = LLONG_MAX, req = 0; 

    for (ll i = 0; i < n; i++) {
        cin >> v[i];
    }
    ll count = 0;
    for (ll i = 0; i < n; i++) {
        ll temp;
        cin >> temp;

        if (v[i] < temp) {
            req = temp - v[i];
            count++;
        } else {
            mini = min(mini, max((v[i] - temp), 0LL)); 
           // cout<<mini<<" "<<i<<endl;
        }
    }

   // cout<<req<<" "<<mini<<" "<<count<<endl;
  //  req=0,mini=2,count=1;

    req <= mini && count < 2 ? cout << "YES" : cout << "NO";
    cout << "\n";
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
