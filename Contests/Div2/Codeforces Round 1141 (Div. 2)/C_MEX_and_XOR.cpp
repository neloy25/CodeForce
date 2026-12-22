#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    // for(int i = 0; i < 100; i++) {
    //     cout << ((4 * i) ^ (4 * i + 1) ^ (4 * i + 2) ^ (4 * i + 3)) nl;
    // }
    // cout << (20 ^ 21) nl; // 1
    // cout << (148 ^ 149) nl; // 1

    // cout << (20 ^ 21 ^ 22) nl; // n + 1
    // cout << (100 ^ 101 ^ 102) nl; // n + 1

    // cout << (120 ^ 121 ^ 122 ^ 123) nl; // 0
    // cout << (1000 ^ 1001 ^ 1002 ^ 1003) nl; // 0

    ll n;
    cin >> n;
    if(n == 1) {
        cout << 1 nl;
        return;
    }
    n--;
    ll x;
    if(n % 4 == 0) {
        x = n;
    } else if(n % 4 == 1) {
        x = 1;
    } else if(n % 4 == 2) {
        x = n + 1;
    } else {
        x = 0;
    }

    if(x == n + 1) {
        cout << 0 nl;
    } else if(x == 0) {
        cout << 1 nl;
    } else if(x == 1) {
        cout << 2 nl;
    } else {
        cout << 2 nl;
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