#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n,x;
    cin >> n >> x;
    vector<ll> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    ll need = 0;
    string res;
    for(int i = 0;i < n; i++) {
        ll tmp = LLONG_MAX;
        if(v[i] >= need) {
            tmp = min(tmp, v[i]);
        } 
        if(v[i] + x >= need) {
            tmp = min(tmp, v[i] + x);
        } 
        if(v[i] * x >= need) {
            tmp = min(tmp, v[i] * x);
        } 
        if(tmp == LLONG_MAX) {
            cout << -1 nl;
            return;
        } else if(tmp == v[i]) {
            res.push_back('-');
        } else if(tmp == v[i] + x) {
            res.push_back('+');
        } else {
            res.push_back('*');
        }
        need = tmp;
    }
    cout << res nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}