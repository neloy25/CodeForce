#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n;
    cin >> n;
    string s;
    cin >> s;

    ll cnt = 1;
    ll ch = s[0];

    for(int i = 1; i < n; i++) {
        if(s[i] != ch) break;
        cnt++;
    }
    cout << cnt nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}