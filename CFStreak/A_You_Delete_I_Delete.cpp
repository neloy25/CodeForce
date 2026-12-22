#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    string s;
    cin >> s;
    ll o = 0,z = 0;
    for(auto c: s) {
        if(o == 0 && c == '1') {
            o = 5;
            continue;
        }
        if(z == 0 && c == '0') {
            z= 5;
            continue;
        }
        cout << c;
    }
    cout nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}