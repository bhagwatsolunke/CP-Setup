const fs = require('fs');
const AUTHOR = "Bhagwat Solunke";
const now = new Date();
const DATE = new Date().toISOString().replace("T", " ").split(".")[0]; // Current date and time
const FILE =`demo_${now.getMinutes()}-${now.getSeconds()}.cpp`;

const content = `
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

/*
   Author    : ${AUTHOR}
   Created   : ${DATE}
*/

void solve() {
 cout<<"hello world"<<endl;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(0); 
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    int it=1;
    cin>>it;
    while(it--)solve();
    return 0;
}
`;

fs.writeFileSync(FILE, content.trim());
console.log(`File ${FILE} created with metadata for ${AUTHOR}.`);
