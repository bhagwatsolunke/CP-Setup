#pragma GCC optimize("Ofast")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,avx2,fma")
#pragma GCC optimize("unroll-loops")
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

vector<int> generatePrimeUpton(int n) {
    createSieve();
    vector<int> ds;
    for (int i = 2; i < n; i++) {
        if (sieve[i] == true) ds.push_back(i);
    }
    return ds;
}

void printFirstnPrimes(int n) {
    createSieve();
    int count = 0;
    for (int i = 2; i <= N && count < n; ++i) {
        if (sieve[i]) {
            cout << i << " ";
            count++;
        }
    }
    cout << endl;
}

vector<int> SieveUpton(int n) {
    vector<int> prime(n+1, 1);
    prime[0] = prime[1] = 0;
    for (int i = 2; i * i <= n; i++) {
        if (prime[i]) {
            for (int j = i * i; j <= n; j += i) prime[j] = false;
        }
    }
    return prime;
}

int spf[N+1];
void primefactorSieve() {
    for (int i = 2; i <= N; i++) {
        spf[i] = i;
    }
    for (int i = 2; i * i <= N; i++) {
        if (spf[i] == i) {
            for (int j = i * i; j <= N; j += i) {
               if (spf[j] == j) spf[j] = i;
            }
        }
    }
}

void printPrimeFactorOfn(int n) {
    primefactorSieve();
    while (n != 1) {
        cout << spf[n] << " ";
        n = n / spf[n];
    }
    cout << "\n";
}

unsigned long long factorial(ll n) {
    unsigned long long result = 1;
    for (ll i = 1; i <= n; ++i) {
        result *= i;
    }
    return result;
}

unsigned long long nCr(int n, int r) {
    if (r > n) return 0;
    if (r == 0 || r == n) return 1;
    if (r > n - r) r = n - r;
    unsigned long long result = 1;
    for (int i = 0; i < r; ++i) {
        result *= (n - i);
        result /= (i + 1);
    }
    return result;
}

bool isold_divsor(ll n) {
    vector<ll> divisors;
    for (ll i = 1; i <= sqrt(n); i=i+2) {
        if(i==1) continue;
        if (n % i == 0) {
            if(i&1) return true; 
            if (i != n / i) {
                int temp=n/i;
                if(temp&1) return true;
            }
        }
    }
    return false;
}

int lcm(int a, int b) {
    if (a == 0 || b == 0) return 0; // LCM is 0 if either number is 0
    return (a * b) / gcd(a, b);
}

long long distanceSquared(int x1, int y1, int x2, int y2) {
    return 1LL * (x2 - x1) * (x2 - x1) + 1LL * (y2 - y1) * (y2 - y1);
}

struct Compare {
    bool operator()(int a, int b) {
        return a > b;
    }
};

const int MOD = 1e9 + 7;

long long add(long long a, long long b) {
    return ( (a % MOD) + (b % MOD) ) % MOD;
}

long long sub(long long a, long long b) {
    return ( (a % MOD) - (b % MOD) + MOD ) % MOD;
}

long long mul(long long a, long long b) {
    return ( (a % MOD) * (b % MOD) ) % MOD;
}

long long power(long long a, long long b) {
    long long res = 1;
    a %= MOD;
    while(b > 0) {
        if(b & 1) res = (res * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }
    return res;
}


void solve() {
    printFirstnPrimes(7);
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