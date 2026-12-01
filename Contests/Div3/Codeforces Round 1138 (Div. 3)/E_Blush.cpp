#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll a,x,k;
    cin >> a >> x >> k;

    auto ok = [&](ll s) {
        ll sunny = a + s * x;

        ll tmp = s / (k + 1);
        ll r = s % (k + 1);

        ll aurb = (k + 1 - r) * ((1LL << tmp) - 1);
        aurb += r * ((1LL << (tmp + 1)) - 1);

        return sunny > aurb;
    };
    ll l = 0, r = 30 * (k + 3), ans = 0;
    while(l <= r) {
        ll mid = (l + r) / 2;
        if(ok(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    cout << a + ans * x nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}