#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
#define ninf LLONG_MIN
#define inf LLONG_MAX

struct Node {
    ll mx = ninf;
    ll mxid = -1;
    ll mn = inf;
    ll mnid = -1;
    Node(){}
    Node(ll a, ll i) {
        mx = a;
        mxid = i;
        mn = a;
        mnid = i;
    }
};

struct ST {
    vector<Node> t;
    int n;

    Node combine(Node a, Node b) {
        Node res;
        if(a.mx >= b.mx) {
            res.mx = a.mx;
            res.mxid = a.mxid;
        } else {
            res.mx = b.mx;
            res.mxid = b.mxid;
        }

        if(a.mn <= b.mn) {
            res.mn = a.mn;
            res.mnid = a.mnid;
        } else {
            res.mn = b.mn;
            res.mnid = b.mnid;
        }
        return res;
    }

    // for min / max: change combine() and the default v in Node
    Node identity() {
        return Node();
    }

    void build(int node, int l, int r, const vector<ll>& a) {
        if (l == r) {
            t[node] = Node(a[l], l);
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

    void update(int node, int l, int r, int pos, ll val, ll id) {
        if (l == r) {
            t[node] = Node(val, id);
            return;
        }

        int mid = (l + r) / 2;

        if (pos <= mid)
            update(2 * node + 1, l, mid, pos, val, id);
        else
            update(2 * node + 2, mid + 1, r, pos, val, id);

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

    void update(int pos, ll val, ll id) {
        update(0, 0, n - 1, pos, val, id);
    }

};

void solve() {
    ll n, q;
    cin >> n >> q;

    vector<ll> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    ST t(v);

    while(q--) {
        int type;
        cin >> type;
        if(type == 1) {
            ll p, val;
            cin >> p >> val;
            p--;
            v[p] = val;
            t.update(p, val, p);
        } else {
            ll x;
            cin >> x;
            Node g = t.query(0, n - 1);
            if(x < g.mn || x > g.mx) {
                cout << -1 nl;
                continue;
            }

            ll lo = g.mnid, hi = g.mxid;
            while(abs(lo - hi) > 1) {
                ll mid = (lo + hi) / 2;
                if(v[mid] <= x) lo = mid;
                else hi = mid;
            }
            cout << min(lo, hi) + 1 nl;
        }
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}