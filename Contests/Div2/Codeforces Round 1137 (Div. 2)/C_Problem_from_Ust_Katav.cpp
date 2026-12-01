#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n),f(n,-1), l(n, n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }
    stack<ll> st;
    for(int i = 0; i < n; i++) {
        while(!st.empty() && v[st.top()] > v[i]) {
            st.pop();
        }
        if(!st.empty()) f[i] = st.top();
        st.push(i);
    }
    for(int i = 0; i < n; i++) {
        f[i] = i - f[i] - 1;
    }
    while(!st.empty()) st.pop();
    for(int i = n - 1; i >= 0; i--) {
        while(!st.empty() && v[st.top()] > v[i]) {
            st.pop();
        }
        if(!st.empty()) l[i] = st.top();
        st.push(i);
    }
    for(int i = 0; i < n; i++) {
        l[i] = l[i] - i - 1;
    }

    ll ans = n * (n + 1) / 2;
    for(int i = 0; i < n; i++) {
        if(l[i] != 0 && f[i] != 0) {
            ans -= (l[i] * f[i] + l[i] + f[i] - 1);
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