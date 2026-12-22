#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
#define yes cout << "YES\n"
#define no cout << "NO\n"

void solve() {
    ll n, k;
    cin >> n >> k;
    if(k > n + 1) {
        no;
        return;
    }
    yes;
    cout << n + 1 nl;
    cout << 1 << " ";
    ll st = 3;
    for(int i = 0; i < n; i++) {
        cout << st << " ";
        st *= 2;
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