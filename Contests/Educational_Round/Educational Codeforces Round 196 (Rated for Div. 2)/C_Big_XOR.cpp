#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

ll kth_bit_on(ll n, ll k) {
    return ((n >> k) & 1);
}

ll turn_on_kth_bit(ll n, ll k) {
    return (n | (1LL << k));
}

ll turn_off_kth_bit(ll n, ll k) {
    return (n & (~(1LL << k)));
}

void solve() {
    ll n;
    cin >> n;
    vector<ll> res(n + 1);
    vector<ll> bitcnt(33, 0);
    ll a = 0;
    for(int i = 1; i <= n; i++) {
        a = a | i;
        for(int k = 0; k <= 32; k++) {
            if(kth_bit_on(i,k)) bitcnt[k]++;
        }
    }
    a *= 2;
    ll msb = 63 - __builtin_clzll(a);
    for(int k = msb; k >= 1; k--) {
        if(kth_bit_on(a, k) && bitcnt[k] % 2 == 0) {
            res[(1 << (k -1))] = 1;
            bitcnt[k - 1]--;
        }
    }

    ll c = 0;
    for(int i = 1; i <=n ; i++) {
        if(res[i]) c ^= (2 * i);
        else c ^= i;
    }
    for(int i = 1; i <= n; i++) {
        cout << res[i] << " ";
    }
    cout nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}