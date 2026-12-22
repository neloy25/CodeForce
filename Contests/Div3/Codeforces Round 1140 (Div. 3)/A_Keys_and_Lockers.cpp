#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    ll ans = 20;
    for(int i = 0; i < n; i++) {
        cin >> v[i];
        if(v[i] % 3 == 1 || v[i] % 3 == 0) ans = min(ans, v[i]);
    }

    if(ans == 20) cout << -1 nl;
    else cout << ans nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}