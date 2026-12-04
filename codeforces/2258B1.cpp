#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,m;cin>>n>>m;
    vector<ll>a(n);
    for(auto &x:a)cin>>x;
    vector<ll>sf(m+2);
    for(ll i=0;i<n;i++){
        sf[a[i]]++;
    }
    for(ll i=m;i>=1;i--){
        sf[i-1]+=sf[i];
    }
    ll ans=0;
    for(ll i=1;i<=m;i++){
        ll cur=sf[i];
        if(2*i<=m)cur+=sf[2*i]-sf[2*i+1];
        ans=max(ans,cur);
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