#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n,k,p;
    cin >> n >> k >> p;
    vector<ll> v(n),pre(n + 1,0);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    sort(v.begin(), v.end());
    for(int i = 1; i <= n; i++) {
        pre[i] = pre[i - 1] + v[i - 1];
    }

    ll ans = 0;
    ll cnt = 0;
    for(int i = k; i <= n; i+=k) {
        if(pre[i] - pre[i - k] < p) {
            ans+= p;
            cnt = i;
        }
    }
    // cout << cnt nl;
    for(int i = cnt; i < n; i++) {
        ans+= v[i];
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