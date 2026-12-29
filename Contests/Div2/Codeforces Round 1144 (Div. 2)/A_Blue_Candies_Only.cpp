#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n;
    string s;
    cin >> n >> s;

    ll ans = 0;
    ll i = 0;
    while(i < n) {
        if(s[i] == 'B') {
            ans++;
            i++;
        }
        ll l = 0;
        while(s[i] == 'R') {
            l++;
            i++;
        }
        ans+= (l / 2);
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