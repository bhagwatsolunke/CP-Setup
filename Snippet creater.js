const fs = require('fs');
const path = require('path');

const AUTHOR = "Bhagwat Solunke";
const DATE = new Date().toISOString().replace('T', ' ').slice(0, 19);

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
   Created   : ${DATE}
*/
#include <bits/stdc++.h>
using namespace std;
#define ll long long


void solve() {

   int n;
    cin >> n;
   


}
int main() {
   ios_base::sync_with_stdio(false);
    cin.tie(NULL);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    freopen("error.txt", "w", stderr);
#endif

    ll it = 1;
    // cin >> it;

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
