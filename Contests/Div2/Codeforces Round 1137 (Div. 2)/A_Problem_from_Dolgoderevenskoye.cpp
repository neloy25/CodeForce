#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
#define yes cout << "Yes\n"
#define no cout << "No\n"

void solve() {
    ll x;
    cin >> x;

    if(x % 2 == 0 && x % 4 != 0) {
        no;
    } else {
        yes;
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