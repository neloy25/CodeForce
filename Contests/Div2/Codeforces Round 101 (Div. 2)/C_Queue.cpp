#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
#define pii pair<ll,string>
#define vpii vector<pii>

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n;
    cin >> n;
    vpii v(n);

    for(int i = 0; i < n; i++) {
        cin >> v[i].second >> v[i].first;
    }

    sort(v.rbegin(), v.rend());


    ll tall = n + 10;
    vector<ll> res(n,-1);
    vector<string> lst(n);
    for(int i = 0; i < n; i++) {
        bool flag = true;
        ll j = v[i].first;
        while(j < n) {
            if(res[j] == -1) {
                res[j] = tall - v[i].first;
                lst[j] = v[i].second;
                flag = false;
                break;
            }
            j++;
        }
        if(flag) {
            cout << -1 nl;
            return 0;
        }
    }
    for(int i = 0; i < n; i++) {
        cout << lst[i] << " " << res[i] nl;
    }
    return 0;
}