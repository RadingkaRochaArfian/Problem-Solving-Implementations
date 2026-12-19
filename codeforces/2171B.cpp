#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;cin>>n;
    vector<ll>a(n);
    for(auto &x:a)cin>>x;
    if(a[0]==-1){
        a[0]=a[n-1];
    }
    if(a[n-1]==-1){
        a[n-1]=a[0];
    }
    for(ll i=0;i<n;i++){
        if(a[i]==-1){
            a[i]=0;
        }
    }
    cout<<abs(a[n-1]-a[0])<<endl;
    for(auto x:a){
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