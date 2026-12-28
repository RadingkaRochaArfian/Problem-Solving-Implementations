#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;cin>>n;
    vector<ll>ans;
    ll d=11;
    while(n>=d){
        if(n%d==0)
            ans.push_back(n/d);
        d=(d-1)*10+1;
    }
    ll sz=ans.size();
    cout<<sz<<endl;
    for(ll i=sz-1;i>=0;i--){
        cout<<ans[i]<<' ';
    }
    cout<<(sz!=0?"\n":"");
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}