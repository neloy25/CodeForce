#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n, k;
    cin >> n >> k;
    vector<ll> v(n);
    map<ll,ll> fq;
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    } 

    ll ans = k;
    for(int i = 0; i< n; i++) {
        fq[v[i]]++;
        if(i >= n - k + 1) {
            fq[v[i - n + k - 1]]--;
            if(fq[v[i - n + k - 1]] == 0) fq.erase(v[i - n + k - 1]);
        }
        if(i >= n - k) {
            if(fq.size() > 1) ans--;
        }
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