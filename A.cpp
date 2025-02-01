/*
   Author    : Bhagwat Solunke
   Created   : 2025-02-01 06:42:24
*/
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define sz(v) (int)(v).size()
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()  
#define rep(i, a, b) for (int i = a; i < b; ++i)
#define rrep(i, a, b) for (int i = (a); i >= (b); --i)


using pi = pair<int, int>;
using pll = pair<ll, ll>; 
using psi = pair<string, int>;
using vi = vector<int>;                
using vll = vector<ll>;
using vs = vector<string>; 
using si = set<int>;        
using sll =set<ll>;
using ss = set<string>;     
using usi = unordered_set<int>;
using usll = unordered_set<ll>;
using usi = unordered_set<string>;   
using mii = map<int, int>;
using msi = map<string, int>;  
using mll = map<ll, ll>; 
using umi = unordered_map<int, int>;
using umsi = unordered_map<string, int>; 
using umll = unordered_map<ll, ll>;

const int MOD = 1e9 + 7;

template <typename T>
void inv(vector<T>& v) {
    for (auto& x : v) cin >> x;
}

template <typename T>
void outv(const vector<T>& v) {
    for (const auto& x : v) cout << x << " ";
    cout << endl;
}




void solve() {
   ll n;  
   cin >> n;  
   vector<ll> v(n);
        
   for (ll i = 0; i < n; i++) {
       cin >> v[i];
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
