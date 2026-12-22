#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'


void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    ll ans = 0;
    for(int i = 1; i < n; i++) {
        ans += abs(v[i] - v[i - 1]);
    }

    if(n == 2) {
        cout << abs(v[0] - v[1]) nl;
        return;
    }
    vector<vector<ll>> dp(n, vector<ll> (2, 0));
    for(int i = 1; i < n; i++) {
        ll cng1 = 0,cng2 = LLONG_MAX;
        if(i == 1) {
            cng1 = abs(v[2] - v[0]) - abs(v[2] - v[1]);
            dp[i][1] = cng1;
            // cout << i << " " << cng1 nl;
            continue;
        }
        if(i == n - 1) {
            cng1 = abs(v[n - 3] - v[n - 1]) - abs(v[n - 3] - v[n - 2]);
            if(n > 3) cng2 = abs(v[n - 4] - v[n - 1]) - abs(v[n - 4] - v[n - 2]);
        }
        else {
            cng1 = abs(v[i + 1] - v[i - 1]) + abs(v[i - 2] - v[i]);
            cng1 -= (abs(v[i + 1] - v[i]) + abs(v[i - 1] - v[i - 2]));
            if(i >= 3) {
                cng2 = abs(v[i + 1] - v[i - 1]) + abs(v[i - 3] - v[i]);
                cng2 -= (abs(v[i + 1] - v[i]) + abs(v[i - 1] - v[i - 3]));
            }
        }

        
        dp[i][1] = min(cng1 + dp[i - 2][0], cng2 + dp[i - 2][1]);
        dp[i][0] = min(dp[i - 1][1], dp[i - 1][0]);
        // cout << i << " " << cng1<< " " << cng2 nl;
    }
    cout << ans + min(dp[n - 1][1], dp[n - 1][0]) nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}