#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

struct Node {
    ll sum;
    Node(ll v = 0) {
        sum = v;
    }
};

struct ST {
    vector<Node> t;
    int n;

    Node combine(Node a, Node b) {
        Node res;
        res.sum = a.sum + b.sum;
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
            t[node] = Node(t[node].sum + val);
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

    ll query(int l, int r) {
        return query(0, 0, n - 1, l, r).sum;
    }

    void update(int pos, ll val) {
        update(0, 0, n - 1, pos, val);
    }
};


void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    vector<ll> pref(n + 1);
    pref[0] = 0;
    for(int i = 1; i <= n; i++) {
        pref[i] = pref[i -1] + v[i - 1];
        if(pref[i] < 0) {
            cout << -1 nl;
            return;
        }
    }
    vector<ll> u(pref);
    sort(u.begin(), u.end());
    u.erase(unique(u.begin(), u.end()), u.end());
    vector<ll> idx(n + 1);
    
    auto gid = [&] (ll val) {
        return lower_bound(u.begin(), u.end(), val) - u.begin();
    };
    for(int i = 0; i <= n; i++) {
        idx[i] = gid(pref[i]);
    }

    ST t(vector<ll> (u.size(), 0));
    ll ans = 0;

    for(int i = 0; i <= n; i++) {
        ans+= t.query(idx[i] + 1, u.size());
        t.update(idx[i],1);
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