#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
#define yes cout << "YES\n"
#define no cout << "NO\n"

void solve() {
    ll n;
    cin >> n;
    string a,b;
    cin >> a >> b;

    vector<ll> oa,ea,ob,eb;
    for(int i = 0; i < n; i++) {
        if(i & 1) {
            if(a[i] == '1') oa.push_back(i);
            if(b[i] == '1') ob.push_back(i);
        } else {
            if(a[i] == '1') ea.push_back(i);
            if(b[i] == '1') eb.push_back(i);
        }
    }

    ll ans = 0;
    if(!(oa.size() == ob.size() && ea.size() == eb.size())) {
        cout << -1 nl;
        return;
    } 

    for(int i = 0; i < oa.size(); i++) {
        ans += abs(oa[i] - ob[i]);
    }

    for(int i = 0; i < ea.size(); i++) {
        ans += abs(ea[i] - eb[i]);
    }
    cout << ans / 2 nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}