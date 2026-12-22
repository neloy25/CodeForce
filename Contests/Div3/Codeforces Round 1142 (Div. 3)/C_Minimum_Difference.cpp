#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n,s;
    cin >> n >> s;
    vector<ll> v(n);
    for(int i = 0; i < n; i++) {
        v[i] = i + 1;
    }

    ll rem = s - (n * (n + 1)) / 2;
    if(rem < 0) {
        cout << -1 nl;
        return;
    }

    ll inc = rem / n;
    ll r = rem % n;

    for(int i = n - 1; i >= 0; i--) {
        v[i] += inc;
        if(r > 0) {
            v[i]++;
            r--;
        }
    }
    for(auto &val : v) {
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