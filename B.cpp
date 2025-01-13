/*
   Author    : Bhagwat Solunke
   Created   : 2025-01-09 16:35:25
*/
#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD = 1e9 + 7;

void solve() {
     int n; 
        cin >> n; 
        vector<int> a(n), b(n), d(n);

        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        for (int i = 0; i < n; ++i) {
            cin >> b[i];
        }

        for (int i = 0; i < n; ++i) {
            d[i] = a[i] - b[i];
        }

        sort(d.begin(), d.end());

        if (d[0] + d[1] >= 0) {
            cout<<"YES"<<endl;
        } else {
            cout<<"NO"<<endl;
        }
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
