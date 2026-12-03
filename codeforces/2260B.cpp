#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll x,y,k;cin>>x>>y>>k;
    ll sum=0;
    for(ll i=0;i<min(y,k);i++){
        sum+=(y+i)%(x+i);
    }
    ll rest=max(0ll,k-y);
    sum+=rest*(y-x);
    cout<<sum<<endl;
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}