#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

#define maxpq priority_queue<int>
#define minpq priority_queue<int, vector<int>, greater<int> >
#define vi vector<int>
#define vll vector<ll>
#define vs vector<string>
#define fi first
#define se second
#define endl '\n'
#define mod (int) 998244353
#define MOD (int) 1e9+7
#define inf (int)(1e18)

int gcd(int a, int b) { if (a == 0) return b; return gcd(b % a, a);}
int max(int a, int b) {if (a > b) return a; else return b;}
int min(int a, int b) {if (a < b) return a; else return b;}

template <typename T>
void inputvec(vector<T> &a) {
    for (auto &x : a) {
        cin >> x;
    }
}
template <typename T>
void outputvec(const vector<T> &a) {
    copy(a.begin(), a.end(), ostream_iterator<T>(cout, " "));
    cout << "\n";
}


// int n;  cin >> n;  vll v(n); inputvec(v);        outputvec(v);
// int m;  cin >> m;  vs b(m); inputvec(b);        outputvec(b);

const int N = 1500000; 
bool sieve[N+1];
void createSieve() {
    for (int i = 2; i <= N; i++) {
        sieve[i] = true;
    }
    for (int i = 2; i * i <= N; i++) {
        if (sieve[i] == true) {
            for (int j = i * i; j <= N; j += i) {
                sieve[j] = false;
            }
        }
    }
}
vector<int> genaratePrimeupton(int n){
    createSieve();// Create the sieve up to N
    vector<int>ds;
    for(int i=2;i<n;i++){
        if(sieve[i]==true) ds.push_back(i);
    }
    return ds;
}
void printFirstNPrimes(int n) {
    createSieve(); // Create the sieve up to N
    
    int count = 0;
    for (int i = 2; i <= N && count < n; ++i) {
        if (sieve[i]) {
            cout << i << " ";
            count++;
        }
    }
    cout << endl;
}
vector<int> primeupton(int n) {
    // To creat sieve array only till n 
    // vector<int>temp= primeupton(n+1);
    vector<int>prime(n,1);
    prime[0]=prime[1]=0;

    for (int i = 2; i * i <= n; i++) {
        if (prime[i]) {
            for (int j = i * i; j <= n; j += i) prime[j] = false;
        }
    }
   return prime;
}
int spf[N+1];
void primefactorSieve(){
    // to find prime factor of N
     for (int i = 2; i <= N; i++) {
        spf[i] = i;
    }
    for (int i = 2; i * i <= N; i++) {
        if (spf[i] == i) {
            for (int j = i * i; j <= N; j += i) {
               if(spf[j]==j) spf[j]=i;
            }
        }
    }
}
void printPrimeFactorOfn(int n){
     primefactorSieve();
     while(n!=1){
     cout<<spf[n]<<" ";
     n=n/spf[n];
     }
     cout<<"\n";

}
unsigned long long factorial(ll n) {
    unsigned long long result = 1;
    for (ll i = 1; i <= n; ++i) {
        result *= i;
    }
    return result;
}
unsigned long long nCr(int n, int r) {
    if (r > n) return 0; // nCr is zero if r > n
    if (r == 0 || r == n) return 1; // nC0 and nCn are both 1

    // Since nCr(n, r) = nCr(n, n-r)
    if (r > n - r) r = n - r;

    unsigned long long result = 1;
    for (int i = 0; i < r; ++i) {
        result *= (n - i);
        result /= (i + 1);
    }
    return result;
}
struct Compare {
    bool operator()(int a, int b) {
        return a > b;
    }
};



void solve() {
 int n;  cin>>n;  
 printPrimeFactorOfn(n);
cout<<endl;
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
