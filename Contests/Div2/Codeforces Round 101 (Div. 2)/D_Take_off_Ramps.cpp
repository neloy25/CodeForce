#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
const ll INF = LLONG_MAX;
#define pii pair<ll,ll>
#define vpii vector<pii>
struct ramp{
    ll start, end, cost, id;
};

struct e{
    ll v,w,id;
};

void solve() {
    ll n, l;
    cin >> n >> l;
    vector<ramp> r;
    vector<ll> u={0,l}; 
    for(int i = 1; i<= n; i++) {
        ll x,d,p,t;
        cin >> x >> d >> t >> p;

        ll st = x - p;
        if(st < 0) continue;
        r.push_back({st, x + d, p + t, i});
        u.push_back(st);
        u.push_back(x + d);
    }

    sort(u.begin(), u.end());
    u.erase(unique(u.begin(), u.end()), u.end());

    auto gid = [&] (ll val) {
        return lower_bound(u.begin(), u.end(), val) - u.begin();
    };

    ll N= u.size();
    vector<vector<e>> adj(N);
    for(int i = 0; i + 1 <N; i++) {
        ll w = u[i + 1] - u[i];
        adj[i].push_back({i + 1, w , 0});
        adj[i + 1].push_back({i, w, 0});
    }

    for(auto [st,end, c,i] : r) {
        adj[gid(st)].push_back({gid(end), c, i});
    }

    vector<ll> dist(N, INF),par(N, -1), rid(N, 0);
    priority_queue<pii, vpii , greater<>> q;
    q.push({0, 0});
    dist[0] = 0;

    while(!q.empty()) {
        auto [d,p] = q.top();
        q.pop();
        if(d > dist[p]) continue;
        if(p == N - 1) break;

        for(auto [v,w,id] : adj[p]) {
            ll vd = d + w;
            if(vd < dist[v]) {
                dist[v] = vd;
                par[v] = p;
                rid[v] = id;
                q.push({vd, v});
            }
        }
    }

    vector<ll> path;
    ll v = N - 1;
    while(v != 0) {
        if(rid[v]) path.push_back(rid[v]);
        v = par[v];
    }
    reverse(path.begin(), path.end());
    cout << dist[N - 1] nl;
    cout << path.size() nl;
    for(int val : path) {
        cout << val << " ";
    }
    cout nl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}