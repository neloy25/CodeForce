#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    ll ol = 0, o_r = 0, ou = 0, od = 0,ans = 0;
    for(int i = 0; i < n;i++) {
        if(s[i] == 'L') {
            o_r = ol + o_r + 1;
            ou = 0;
            od = 0;
            ans += ol;
            ol = 0;
        } else if(s[i] == 'R') {
            ol = o_r + ol + 1;
            ou = 0;
            od = 0;
            ans += o_r;
            o_r = 0;
        } else if(s[i] == 'U') {
            od = ou + od + 1;
            ol = 0;
            o_r = 0;
            ans += ou;
            ou = 0;
        } else {
            ou = ou + od + 1;
            ol = 0;
            o_r = 0;
            ans += od;
            od = 0;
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