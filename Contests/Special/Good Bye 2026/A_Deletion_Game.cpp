#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }
    ll ans = 0;
    for(int i = n - 1; i >= 1; i--) {
        
        for(int j = i - 1; j >= 0; j--) {
            int need = v[i] - v[j];

            if(binary_search(v.begin(), v.end(), need)) {
                ans++;
                break;
            }
        }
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