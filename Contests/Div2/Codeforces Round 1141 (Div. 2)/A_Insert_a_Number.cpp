#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n,x;
    cin >> n >> x;
    vector<ll> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }
    for(int i = 1; i <= n; i++) {
        ll ans = 0;
        for(int j = 0; j <= i; j++) {
            vector<ll> a;
            for(int k = 0; k < j; k++) {
                a.push_back(v[k]);
            }
            a.push_back(x);
            for(int k = j; k < i; k++) {
                a.push_back(v[k]);
            }
            ll mx = 0, sum = 0;
            for(auto val : a) {
                mx = max(mx, val);
                sum += mx;
            }
            ans = max(ans, sum);
        }
        cout << ans << " ";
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