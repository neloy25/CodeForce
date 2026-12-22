#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
#define yes cout << "YES\n"
#define no cout << "NO\n"

void solve() {
    ll x, k;
    cin >> x >> k;

    ll mn = (k / 2) * 3 + ((k % 2) ? 1 : 0);
    ll mx = (k / 2) * 5 + ((k % 2) ? 3 : 0);
    
    if(x >= mn && x <= mx) {
        yes;
    } else {
        no;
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