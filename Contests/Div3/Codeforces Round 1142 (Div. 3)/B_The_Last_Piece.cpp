#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    string s;
    cin >> s;
    int n = s.size();

    if(s[n - 1] == 'L') {
        cout << -1 nl;
        return;
    }

    ll x = 3;
    for(int i = n - 2; i >= 0; i--) {
        if(s[i] == 'S') {
            x = 2 * x + 1;
        } else {
            x++;
        }
    }

    cout << x nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}