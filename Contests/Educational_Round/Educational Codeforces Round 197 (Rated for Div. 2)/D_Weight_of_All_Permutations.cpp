#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

const int MOD = 998244353;
const int N = 3e5 + 5;

ll fact[N], inv_fact[N];

ll bin_expo(ll a, ll b) {
    if(b == 0) return 1;

    ll x = bin_expo(a, b / 2);
    x = (x * x) % MOD;

    if(b & 1) x = (x * a) % MOD;

    return x;
}

void precompute() {
    fact[0] = 1;

    for(int i = 1; i < N; i++) {
        fact[i] = fact[i - 1] * i % MOD;
    }
    inv_fact[N-1] = bin_expo(fact[N-1], MOD - 2);

    for(int i = N-2; i >= 0; i--) {
        inv_fact[i] = inv_fact[i+1] * (i+1) % MOD;
    }
}

ll ncr(int n, int r) {
    if(r > n) return 0;

    return fact[n] * inv_fact[r] % MOD * inv_fact[n-r] % MOD;
}

ll npr(int n, int r) {
    if(r > n) return 0;

    return fact[n] * inv_fact[n-r] % MOD;
}
void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    map<ll,ll> mp;
    for(int i = 0; i < n; i++) {
        cin >> v[i];
        mp[v[i]]++;
    }
    ll total = (n * fact[n]) % MOD;
    ll del = 0;
    for(auto [key,val] : mp) {
        ll tmp = (((fact[n - 1] * val) % MOD) * (val - 1)) % MOD;
        del = (del + tmp) % MOD;
    }
    cout << (total - del + MOD) % MOD nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    precompute();
    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}