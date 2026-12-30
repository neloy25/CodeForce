#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n,m;
    cin >> n >> m;
    vector<ll> a(n), b(m);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for(int i = 0; i < m; i++) {
        cin >> b[i];
    }

    sort(a.rbegin(), a.rend());
    sort(b.rbegin(), b.rend());

    vector<ll> dp(n + 1, 0);
    ll ans = LLONG_MIN;

    for(int i = 0; i < n && i < m; i++) {
        if(i > 0) dp[i] = dp[i - 1];
        dp[i] += 2 *(a[i] + b[i]);

        ans = max(ans, dp[i] - a[i]);
        ans = max(ans, dp[i] - b[i]);

        if(i + 1 < n) ans = max(ans, dp[i] + a[i + 1]);
        if(i + 1 < m) ans = max(ans, dp[i] + b[i + 1]);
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