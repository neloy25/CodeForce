#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    int i = 0,ans = 0;
    while(i <= n) {
        char c = s[i];
        int j = i + 1;
        ll cnt = 0;
        while(s[j] == c) {
            cnt++;
            j++;
        }
        if(cnt >= 1) ans++;
        i = j;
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