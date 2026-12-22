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
    set<ll> s;
    map<ll,ll> mp;

    ll prev = 0,ans = 0;

    for(int i = 0; i < n; i++) {
        if(mp.count(v[i])) {
            for(int j = prev; j <= mp[v[i]]; j++) {
                if(v[j] == v[i]) ans++;
            }
            prev = max(prev, mp[v[i]]);
        }
        mp[v[i]] = i;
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