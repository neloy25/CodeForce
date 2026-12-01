#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n;
    cin >> n;
    vector<ll> a(n),b(n),d(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for(int i = 0; i < n; i++) {
        cin >> b[i];
    }

    for(int i = 0; i < n;i++) {
        d[i] = a[i] - b[i];
    }
    ll c = 0;
    for(int i = n - 1; i >= 0; i--) {
        ll pick = d[i]+ c;
        ll skip = -c;
        c = max(pick, skip);
    }
    if(c > 0) {
        cout << "Sunny\n";
    } else if(c == 0) {
        cout << "Draw\n";
    }else {
        cout << "Aubrey\n";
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