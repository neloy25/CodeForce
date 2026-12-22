#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
const ll maxN = 1007;
#define pii pair<ll,ll>
#define vpii vector<pii>


void solve() {
    ll n;
    cin >> n;

    vpii xy;
    ll mx = 0, my = 0;
    for(int i = 0; i < n; i++) {
        ll x, y;
        cin >> x >> y;

        xy.push_back({x,y});
        mx = max(x,mx);
        my = max(my, y);
    }

    vector<vector<ll>> grid(mx + 3, vector<ll>(my + 3)), res(mx + 3, vector<ll>(my + 3));
    for(auto [x,y] : xy) {
        grid[x][y]++;
    }

    for(int i = 1; i <= mx; i++) {
        for(int j = 1; j <= my; j++) {
            res[i][j] = grid[i][j] + max(res[i - 1][j] , res[i][j - 1]);
        }
    }
    cout << res[mx][my] nl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}