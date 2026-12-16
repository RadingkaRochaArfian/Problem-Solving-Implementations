#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;cin>>n;
    vector<ll>a(n);
    for(auto &x:a)cin>>x;
    for(ll i=0;i<n;i++){
        ll pos=i+1;
        ll val=a[i];
        ll md1=pos>>__builtin_ctz(pos);
        ll md2=val>>__builtin_ctz(val);
        if(md1!=md2){
            cout<<"NO"<<endl;
            return;
        }
    }
    cout<<"YES"<<endl;
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}