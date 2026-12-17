#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    string r;cin>>r;
    string s='u'+r+'u';
    ll ans=0;
    for(ll i=1;i<s.length();i++){
        if(s[i-1]=='u'&&s[i]=='u'){
            s[i]='s';
            ans++;
        }
    }
    cout<<ans<<endl;
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}