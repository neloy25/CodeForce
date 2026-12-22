#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n, tmp;
    string s;
    cin >> n >> tmp >> s;

    ll ans = 0;
    ll k = tmp;
    vector<ll> pre(n, 0);
    vector<bool> l(n, false);
    if(s[0] == 'o') pre[0]++;
    if(s[n - 1] == 'l') l[n - 1] = true;
    for(int i = 1; i < n; i++) {
        pre[i] = pre[i - 1];
        if(s[i] == 'o') pre[i]++;    
    }

    for(int i = n - 2; i >= 0; i--) {
        l[i] = l[i + 1];
        if(s[i] == 'l') l[i] = true;
    }

    for(ll i = 1; i < n - 1; i++) {
        if(s[i] != 'w') k--;
        if(!l[i + 1]) k--;
        if(k < 0) {
            k = tmp;
            continue;
        }

        ll z = min(i,pre[i - 1] + k);
        if(z != 0) ans = max(ans, z + 2);
        k = tmp;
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