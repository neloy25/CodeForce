#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll l,a,b;
    cin>>l >> a >> b;

    vector<ll> ca(l,0),cb(l,0);

    int st = a % l;
    ca[0]++;
    while(st != 0) {
        ca[st % l]++;
        st=(st + a % l) % l;
    }
    st = b % l;
    cb[0]++;
    while(st != 0) {
        cb[st % l]++;
        st=(st + b % l) % l;
    }

    ll ans = 0;
    for(int i = 0; i < l; i++) {
        if(ca[i] > 0 && cb[i] > 0) {
            ans++;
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