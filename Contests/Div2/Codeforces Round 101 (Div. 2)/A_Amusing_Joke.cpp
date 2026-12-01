#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define nl << '\n'
#define yes cout << "YES\n"
#define no cout << "NO\n"

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string a, b, c;
    cin >> a >> b >> c;
    ll n = a.size(), m = b.size(), k = c.size();
    vector<ll> fq1(26,0);
    vector<ll> fq2(26,0);
    for(int i = 0; i < n; i++) {
        fq1[a[i] - 'A']++;
    }

    for(int i = 0; i < m; i++) {
        fq1[b[i] - 'A']++;
    }

    for(int i = 0; i < k; i++) {
        fq2[c[i] - 'A']++;
    }


    for(int i = 0; i<26; i++) {
        if(fq1[i] != fq2[i]){
            no;
            return 0;
        }
    }
    yes;
    return 0;
}