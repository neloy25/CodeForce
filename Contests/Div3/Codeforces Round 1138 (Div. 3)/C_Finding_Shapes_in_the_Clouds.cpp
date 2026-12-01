#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
#define yes cout << "YES\n"
#define no cout << "NO\n"

void solve() {
    int n; string s;
    cin >> n >> s;

    if(n & 1) {
        no;
        return;
    }

    for(int i = 0; i < n - 1; i++) {
        if(s[i] == s[i + 1]) {
            yes;
            return;
        }
    }
    no;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}