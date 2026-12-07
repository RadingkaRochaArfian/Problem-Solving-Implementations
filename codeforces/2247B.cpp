#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,k,m;cin>>n>>k>>m;
    if(k>m){
        cout<<"NO"<<endl;
        return;
    }
    cout<<"YES"<<endl;
    for(ll i=0;i<n;i++){
        cout<<(i%k==0?m-k+1:1)<<' ';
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