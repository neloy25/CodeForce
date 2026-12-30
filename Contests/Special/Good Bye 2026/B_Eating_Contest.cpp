#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
#define yes cout << "Alice\n"
#define no cout << "Bob\n"

void solve() {
    ll n, m;
    cin >> n >> m;

    ll x, y;
    cin >> x >> y;

    if(x == 1 || x == n || y == 1 || y == m) {
        yes;
    } else if(n * m % 2 == 0) {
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