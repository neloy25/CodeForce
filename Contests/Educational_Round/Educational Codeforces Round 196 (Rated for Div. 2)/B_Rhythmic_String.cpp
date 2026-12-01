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
    sort(v.begin(), v.end());
    ll ans = 0;

    for(int i = 0; i < n; i++) {
        ll cnt = 0;
        for(int j = i + 1; j < n; j++) {
            if(gcd(v[i],v[j]) == v[i]) {
                cnt++;
            }
        }
        ans = max(ans, cnt + 1);
    }
    cout << n - ans nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}