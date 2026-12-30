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
    ll n, k;
    cin >> n >> k;

    vector<ll> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    vector<vector<ll>> vv = {v};
    ll ans = 0;
    for(int b = 21; b >= 0; b--) {
        vector<vector<ll>> tmp;
        for(auto &a : vv) {
            vector<ll> one, zero;
            for(ll x : a) {
                if(kth_bit_on(x, b)) one.push_back(x);
                else zero.push_back(x);
            }
            if(one.size() >= k) tmp.push_back(one);
            if(zero.size() >= k) tmp.push_back(zero);
        }
        if(!tmp.empty()) {
            vv = tmp;
        } else {
            ans += (1 << b);
        }
    }
    cout << ans nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}