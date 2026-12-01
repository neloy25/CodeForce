#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
const int maxN = 3 * 1e5 + 7;
vector<int> adj[maxN];
ll par[maxN];
ll n;

bool bfs(ll k, ll src) {
    for(int i = 0; i <= n; i++) {
        par[i] = -1;
    }

    queue<ll> q;
    for(int val: adj[src]) {
        par[val] = val;
        q.push(val);
    }

    while(!q.empty()) {
        ll u = q.front();
        q.pop();

        for(int v : adj[u]) {
            if(v != src && par[v] == -1) {
                par[v] = par[u];
                q.push(v);
            }
        }
    }

    for(int i = 1; i <= n; i++) {
        int j = k - i;
        if(j < 1 || j > n || j == i) continue;
        if(par[i] != par[j]) {
            return true;
        }
    }
    return false;
}

void solve() {
    cin >> n;
    for(int i = 0; i <= n; i++) {
        adj[i].clear();
    }

    for(int i =1 ; i < n; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    if(n % 2 == 0) {
        cout << n + 1 nl;
        return;
    }

    ll ans = n;

    ll tar[3] = {n,(n + 1)/2, 1};
    for(int i = 0; i < 3; i++) {
        if(bfs(n + i, tar[i])) {
            cout << n + i nl;
            return;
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