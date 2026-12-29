#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
#define yes cout << "Fish\n"
#define no cout << "Cat\n"

void solve() {
    ll n,m,l1,r1,l2,r2;
    cin >> n >> m >> l1 >> r1 >> l2 >> r2;

    if(n <= l1) {
        no;
        return;
    }

    if(m + l1 <= l2) {
        yes;
        return;
    }

    if(l1 > l2) {
        no;
        return;
    }

    if(l2 > l1) {
        yes;
        return;
    }

    if(n <= m + l1) {
        no;
        return;
    }
    yes;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}