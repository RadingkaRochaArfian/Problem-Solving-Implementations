#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,k;cin>>n>>k;
    vector<ll>a(n);
    vector<bool>vis(n+1);
    for(auto &x:a){
        cin>>x;
        vis[x]=true;
    }
    sort(a.begin(),a.end());
    ll bef=0,cnt=0;
    for(ll i=0;i<k;i++){
        if(!vis[i])bef++;
    }
    for(ll i=0;i<n;i++){
        if(a[i]==k)cnt++;
    }
    cout<<max(bef,cnt)<<endl;
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}