#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n , z = 0, sum = 0;;
    cin >> n;
    vector<ll> v(n), p, res;
    multiset<ll> m;
    for(int i = 0; i < n; i++) {
        cin >> v[i];
        if(v[i] == 0) z++;
        else if(v[i] > 0) p.push_back(v[i]);
        else m.insert(v[i]);
        sum+= v[i];
    }
    if(sum <= 0) {
        cout << -1 nl;
        return;
    }

    sort(p.begin(), p.end());

    ll val = 0;
    for(int i = 0; i < p.size(); i++) {
        val += p[i];
        res.push_back(val);

        while(true) {
            auto it = m.upper_bound(-val);
            if(it == m.end()) break;
            val += *it;
            res.push_back(val);
            m.erase(it);
        }

        if(i == 0) {
            for(int i = 0; i < z; i++) {
                res.push_back(val);
            }
        }
    }
    
    for(auto &val : res) {
        cout << val << " ";
    }
    cout nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}