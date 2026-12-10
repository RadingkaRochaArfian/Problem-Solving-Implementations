#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;cin>>n;
    vector<ll>a(n);
    for(auto &x:a)cin>>x;
    vector<ll>ans;
    ll chg=0;
    for(ll i=n-1;i>=0;i--){
        if(chg){
            a[i]=-a[i];
        }
        if(a[i]>0){
            ans.push_back(i);
            chg^=1;
        }
    }
    cout<<ans.size()<<endl;
    for(auto x:ans){
        cout<<x+1<<' ';
    }
    cout<<endl;
}

int main() {
    int t = 1;
    cin >> t;
    while (t--)
        solve();
}