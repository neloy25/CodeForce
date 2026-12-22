#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll a, b;
    cin >> a >> b;

    if (a == b) {
        cout << -1 nl;
        return;
    }

    ll ans = LLONG_MAX;

    for (ll i = 1; i * i <= a; i++) {
        if (a % i == 0) {
            ll d1 = i, d2 = a / i;
            if (__gcd(a, d1) != __gcd(b, d1)) ans = min(ans, d1);
            if (__gcd(a, d2) != __gcd(b, d2)) ans = min(ans, d2);
        }
    }

    for (ll i = 1; i * i <= b; i++) {
        if (b % i == 0) {
            ll d1 = i, d2 = b / i;
            if (__gcd(a, d1) != __gcd(b, d1)) ans = min(ans, d1);
            if (__gcd(a, d2) != __gcd(b, d2)) ans = min(ans, d2);
        }
    }

    cout << ans << "\n";
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}