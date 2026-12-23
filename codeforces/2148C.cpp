#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,m;cin>>n>>m;
    vector<ll>a(n+1),b(n+1);
    for(ll i=1;i<=n;i++){
        cin>>a[i];cin>>b[i];
    }
    a[0]=0;b[0]=0;
    ll ans=0;
    for(ll i=0;i<n;i++){
        ll d=a[i+1]-a[i];
        if(d%2==b[i+1]^b[i]){
            ans+=d;
        }else{
            ans+=d-1;
        }
    }
    cout<<ans+m-a[n]<<endl;
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}