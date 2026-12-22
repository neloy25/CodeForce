#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
#define pii pair<ll,ll>
#define vpii vector<pii>

void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    priority_queue<pii> pq;
    for(int i = 0; i < n; i++) {
        cin >> v[i];
        pq.push({v[i], i + 1});
    }
    ll pos = 1, ans = 0;
    while(!pq.empty()) {
        auto [c,d] = pq.top();
        pq.pop();

        ans += abs(d - pos);
        pos = d;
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