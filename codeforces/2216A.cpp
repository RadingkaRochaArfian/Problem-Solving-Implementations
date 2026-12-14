#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,k;cin>>n>>k;
    vector<ll>a(k);
    for(auto &x:a)cin>>x;
    vector<vector<ll>>lvl(k+2,vector<ll>());
    vector<ll>ans;
    for(ll i=1;i<=n;i++){
        ll b;cin>>b;
        lvl[b].push_back(i);
    }        
    for(ll i=k;i>=1;i--){
        ll border=k+1-i;
        for(auto x:lvl[i]){
            for(ll j=0;j<border;j++){
                ans.push_back(x);
            }
        }
    }
    cout<<ans.size()<<endl;
    for(auto x:ans){
        cout<<x<<' ';
    }
    cout<<endl;
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}