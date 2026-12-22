#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
#define yes cout << "YES\n"
#define no cout << "NO\n"

void solve() {
    ll n, k;
    cin >> n >> k;

    if(k > n - 2) {
        cout << -1 nl;
        return;
    }
    ll zero = (n + 1) / 2;
    ll one = (n) / 2;

    ll r = n - 2 - k;
    ll st = r;
    char l = '1';
    while(r > 0) {
        cout << '0';
        r--;
        zero--;
        if(r <= 0) {
            l = '0';
            break;
        }
        cout << '1';
        r--;
        one--;
    }
    // cout << " " <<l nl;

    if(l == '1') {
        while(zero > 0) {
            cout << '0';
            zero--;
        }

        while(one > 0) {
            cout << '1';
            one--;
        }
    } else {
        while(one > 0) {
            cout << '1';
            one--;
        }
        while(zero > 0) {
            cout << '0';
            zero--;
        }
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