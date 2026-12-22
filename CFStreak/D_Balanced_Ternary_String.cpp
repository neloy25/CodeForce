#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'

void solve() {
    int n;
    cin >> n; 
    string s; cin >> s;

    ll z = 0, o = 0, t = 0, need = n / 3;
    for(int i = 0; i < n; i++) {
        if(s[i] == '0') z++;
        else if(s[i] == '1') o++;
        else t++;
    }


    for(int i = n - 1; i >= 0; i--) {
        if(s[i] == '0' && z > need && t < need) {
            s[i] = '2';
            z--;
            t++;
        }
    }

    for(int i = n - 1; i >= 0; i--) {
        if(s[i] == '0' && z > need && o < need) {
            s[i] = '1';
            z--;
            o++;
        }
    }

    for(int i = n - 1; i >= 0; i--) {
        if(s[i] == '1' && o > need && t < need) {
            s[i] = '2';
            o--;
            t++;
        }
    }

    for(int i = 0; i < n; i++) {
        if(s[i] == '2' && t > need && z < need) {
            s[i] = '0';
            t--;
            z++;
        }
    }

    for(int i = 0; i < n; i++) {
        if(s[i] == '2' &&  t > need && o < need) {
            s[i] = '1';
            t--;
            o++;
        }
    }

    for(int i = 0; i < n; i++) {
        if(s[i] == '1' &&  o > need && z < need) {
            s[i] = '0';
            o--;
            z++;
        }
    }
    cout << s nl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}