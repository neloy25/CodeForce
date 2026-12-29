#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
const ll mod = 998244353;

void solve() {
    ll n, m;
    cin >> n >> m;

    vector<ll> v(n + 1);
    for(int i = 1; i <= n; i++) {
        cin >> v[i];
    }

    vector<ll> dp(n + 1, 0);
    dp[1]= 1;
    for(ll i = 2; i <= n; i++) {
        dp[i] = ((dp[i - 1] % mod) * (min(i, m - v[i] + 1) % mod)) % mod;
    }
    cout << dp[n] nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}