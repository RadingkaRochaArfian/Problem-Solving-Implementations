#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;cin>>n;
    vector<ll>a(n);
    for(auto &x:a)cin>>x;
    ll ans=0;
    for(ll i=0;i<n-1;i++){
        ll c=a[i];
        ll b=a[i+1];
        if(abs(c-b)==gcd(c,b))ans++;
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