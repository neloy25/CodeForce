#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll a,b;
    cin >> a >> b;

    if(a * b <= 0) {
        ll diff = abs(abs(a) - abs(b));
        cout << max(0LL, diff - 1) nl;
    } else {
        cout << abs(a - b) nl;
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