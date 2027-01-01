#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,x;cin>>n>>x;
    vector<ll>a(n);
    for(auto &v:a)cin>>v;
    for(ll i=0;i<n;i++){
        ll best=0;
        for(ll pos=0;pos<=i+1;pos++){
            vector<ll>b;
            for(ll j=0;j<pos;j++){
                b.push_back(a[j]);
            }
            b.push_back(x);
            for(ll j=pos;j<=i;j++){
                b.push_back(a[j]);
            }
            ll mx=0,sum=0;
            for(auto v:b){
                mx=max(mx,v);
                sum+=mx;
            }
            best=max(best,sum);
        }
        cout<<best<<(i==n-1?'\n':' ');
    }
}

int main() {
    int t = 1;
    cin >> t;
    while (t--)solve();
}