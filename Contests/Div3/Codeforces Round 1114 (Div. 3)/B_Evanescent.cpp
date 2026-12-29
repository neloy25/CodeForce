#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    int n; string s;
    cin >> n >> s;

    ll ans = 0;
    char prev = '#';

    for(char c : s) {
        if(c != prev) {
            ans++;
        }
        prev = c;
    }

    ll two = false, one = false;
    for(int i = 1; i < n - 1; i++) {
        if(s[i] != s[i + 1] && s[i] != s[i - 1]) {
            one = true;
            if(s[i - 1] == s[i + 1]) {
                two = true;
            }
        }
    }
    if(two) {
        ans-= 2;
    } else if(one) {
        ans -= 1;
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