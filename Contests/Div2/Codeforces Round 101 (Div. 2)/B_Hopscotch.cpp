#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define nl << '\n'

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll a, x, y;
    cin >> a >> x >> y;

    if(y % a == 0) {
        cout << -1 nl;
        return 0;
    }
    ll div = (y + a - 1) / a;
    
    if(div == 1 || div % 2 == 0) {
        if(abs((ld)x) >= ((ld)a/ 2)) {
            cout << -1 nl;
            return 0;
        }
        if(div == 1) cout << 1 nl;
        else if(div == 2) cout << 2 nl;
        else {
            div-=2;
            ll ans = 2 + (div / 2) * 3 + (div % 2);
            cout << ans nl;
        }
    } else{
        if(abs(x) >= a || x == 0) {
            cout << -1 nl;
            return 0;
        }
        div-=2;
        ll ans = 2 + (div / 2) * 3 + (div % 2);
        if(x > 0) ans++;
        cout << ans nl;
    }
    return 0;
}