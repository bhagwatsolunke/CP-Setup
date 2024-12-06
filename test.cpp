#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define endl "\n"
#define mod 1e9 + 7



// Part 1. Generating testcases
void testcases() {  
    srand(time(NULL));
    int t = rand() % 2 + 1; // 1 <= T <= 2
    cout << t << endl;

    while (t--) {
        int n = rand() % 5 + 1; // 1 <= N <= 5
        cout << n << endl;
        for (int i = 0; i < n; i++) {
            cout << rand() % 6 + 1 << " "; // 1 <= a[i] <= 6
        }
        cout << endl;
    }
}




// Part 2. Testing solutions
int mySolution(int n, int k, vector<int> arr) {
    int temp2 = k % n;
    int limit = k / n;
    if (k % n != 0) limit++;

    int counter = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i] < limit) counter++;
    }

    int ans = (limit * n) + counter + temp2;
    if (temp2) ans -= n;
    
    return ans;
}

int correctSolution(int n, int k, vector<int> arr) {
    sort(arr.begin(), arr.end());

    int ans = 0;
    int counter = 0;
    int track = 0;

    while (counter < k) {
        int mini = arr[0];

        if (track < mini) {
            ans += n;
            counter += n;
            track++;
        } else {
            arr.erase(arr.begin());
            n--;
            ans++;
        }
    }

    int tem = counter - k;
    ans = ans - tem;

    return ans;
}

void solve() {  
    
   //part 2:
    srand(time(NULL));
    int cnt = 1;

    while (cnt <= 1000) {
        int n = rand() % 50 + 1; // Random n
        int k = rand() % 50 + 1; // Random k

        vector<int> arr(n);
        for (int i = 0; i < n; i++) arr[i] = rand() % 7 + 1; // Random array elements

        int correctAns = correctSolution(n, k, arr);
        int myAns = mySolution(n, k, arr);

        if (correctAns != myAns) {
            cout << "Failed test case:" << endl;
            cout << "n = " << n << ", k = " << k << endl;
            cout << "Array: ";
            for (int i = 0; i < n; i++) cout << arr[i] << " ";
            cout << endl;

            cout << "My solution output: " << myAns << endl;
            cout << "Correct solution output: " << correctAns << endl;
            break;
        }

        cnt++;
    }
}





int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "w", stdout);
#endif

    //part 1: Uncomment to test the test case generator 
     testcases();

    // part 2 : for checking failing testcases 
    // solve();
    return 0;
}
