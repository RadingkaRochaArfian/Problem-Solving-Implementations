#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;cin>>n;
    string s;cin>>s;
    ll ans=1,x=0;
    for(ll i=1;i<n;i++){
        if(s[i]!=s[i-1])ans++;
        if(i==n-1)break;
        if((s[i]!=s[i-1])&&s[i+1]!=s[i]){
            if(s[i-1]==s[i+1])x=2;
            else x=max(x,1ll);
        }
    }
    cout<<ans-x<<endl;
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}