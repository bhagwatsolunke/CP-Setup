const fs = require('fs');
const path = require('path');

const AUTHOR = "Bhagwat Solunke";
const DATE = new Date();

// Manually format the date and time for the local timezone
const day = ('0' + DATE.getDate()).slice(-2);
const month = ('0' + (DATE.getMonth() + 1)).slice(-2);
const year = DATE.getFullYear();
const hours = ('0' + DATE.getHours()).slice(-2);
const minutes = ('0' + DATE.getMinutes()).slice(-2);
const seconds = ('0' + DATE.getSeconds()).slice(-2);

// Create formatted date string
const formattedDate = `${day}-${month}-${year} ${hours}:${minutes}:${seconds}`;


// Function to generate the file name based on the alphabet
function getFileName() {
    let i = 0;
    while (true) {
        const fileName = String.fromCharCode(65 + i) + '.cpp'; 
        if (!fs.existsSync(path.join(__dirname, fileName))) {
            return fileName;
        }
        i++;
    }
}

const FILE = getFileName();

const content = `/*
   Author    : ${AUTHOR}
 Created   : ${formattedDate}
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
`;

fs.writeFile(path.join(__dirname, FILE), content, (err) => {
    if (err) {
        console.error('Error writing file:', err);
    } else {
        console.log(`File ${FILE} created with metadata for ${AUTHOR}.`);
    }
});
