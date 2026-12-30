#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
const int maxN = 2 * 1e5 + 7;
vector<int> adj[maxN];
ll len[maxN];
bool vis[maxN];

void solve() {
    int n, m;
    cin >> n >> m;
    vector<ll> a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for(int i = 0; i <= n; i++) {
        adj[i].clear();
        vis[i] = false;
        len[i] = LLONG_MAX;
    }

    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        u--;
        v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    ll mx = *max_element(a.begin(), a.end());
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;

    for(int i = 0; i < n; i++) {
        if(a[i] == mx) {
            len[i] = 0;
            pq.push({0, i});
        }
    }

    ll ans = 0;
    while(!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if(vis[u]) continue;
        vis[u] = true;
        ans = max(ans, d);

        for(int v : adj[u]) {
            ll nd = max(mx - a[v], d + 1);
            if(nd < len[v]) {
                len[v] = nd;
                pq.push({nd, v});
            }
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