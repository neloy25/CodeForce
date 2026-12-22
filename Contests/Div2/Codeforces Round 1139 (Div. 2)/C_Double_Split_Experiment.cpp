#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    ll sum = 0;
    for(int i = 0; i < n; i++) {
        cin >> v[i];
        sum += v[i];
    }
    vector<ll> p(n + 1, 0);
    map<ll,ll> cnt;
    ll ans = 0;
    for(int i = 1; i <= n - 1; i++) {
        p[i] = p[i - 1] + v[i - 1];
        ll nom = p[i];
        ll denom = sum - p[i] + 1;
        if(denom == 0) {
            if(nom == 0) ans += i - 1;      
        } else if(nom % denom == 0) {
            ans+= cnt[nom/denom];
        }
        cnt[p[i]]++;                            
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