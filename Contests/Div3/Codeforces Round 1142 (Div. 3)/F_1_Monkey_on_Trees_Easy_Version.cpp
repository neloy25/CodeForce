#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
ll INF = LLONG_MAX - 100;

struct Node {
    ll mn;               
    Node(ll v = INF) {    
        mn = v;
    }
};

struct ST {
    vector<Node> t;
    int n;

    Node combine(Node a, Node b) {
        Node res;
        res.mn = min(a.mn, b.mn);   
        return res;
    }

    Node identity() {
        return Node();
    }

    void build(int node, int l, int r, const vector<ll>& a) {
        if (l == r) {
            t[node] = Node(a[l]);
            return;
        }
        int mid = (l + r) / 2;
        build(2 * node + 1, l, mid, a);
        build(2 * node + 2, mid + 1, r, a);
        t[node] = combine(t[2 * node + 1], t[2 * node + 2]);
    }

    Node query(int node, int l, int r, int ql, int qr) {
        if (qr < l || r < ql)
            return identity();
        if (ql <= l && r <= qr)
            return t[node];
        int mid = (l + r) / 2;
        return combine(
            query(2 * node + 1, l, mid, ql, qr),
            query(2 * node + 2, mid + 1, r, ql, qr)
        );
    }

    void update(int node, int l, int r, int pos, ll val) {
        if (l == r) {
            t[node] = Node(val);
            return;
        }
        int mid = (l + r) / 2;
        if (pos <= mid)
            update(2 * node + 1, l, mid, pos, val);
        else
            update(2 * node + 2, mid + 1, r, pos, val);
        t[node] = combine(t[2 * node + 1], t[2 * node + 2]);
    }

    ST(const vector<ll>& a) {
        n = a.size();
        t.resize(4 * n);
        build(0, 0, n - 1, a);
    }

    Node query(int l, int r) {
        return query(0, 0, n - 1, l, r);
    }

    void update(int pos, ll val) {
        update(0, 0, n - 1, pos, val);
    }
};

void solve() {
    int n;
    cin >> n;
    vector<ll> v(n);
    for (int i = 0; i < n; i++) {
        ll x, h;
        cin >> x >> h;
        v[i] = x + h;
    }

    vector<ll> u(v);
    sort(u.begin(), u.end());
    u.erase(unique(u.begin(), u.end()), u.end());
    vector<ll> idx(n);

    auto gid = [&] (ll val) {
        return lower_bound(u.begin(), u.end(), val) - u.begin();
    };
    for (int i = 0; i < n; i++) {
        idx[i] = gid(v[i]);
    }

    int m = u.size();
    ST st(vector<ll>(m, INF));

    vector<ll> dp(n, INF);
    dp[0] = 0;
    st.update(idx[0], dp[0]);

    for (int i = 1; i < n; i++) {
        int k = idx[i];

        dp[i] = st.query(k, m - 1).mn;
        if (k > 0 && u[k - 1] == v[i] - 1) {
            dp[i] = min(dp[i], st.query(k - 1, m - 1).mn + 1);
        }

        st.update(k, min(dp[i], st.query(k, k).mn));
    }

    if(dp[n - 1] == INF) {
        cout << -1 nl;
        return;
    }
    cout << dp[n - 1] nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}