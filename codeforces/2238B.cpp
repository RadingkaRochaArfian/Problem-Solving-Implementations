#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;cin>>n;
    ll sum=0;
    for(ll i=1;i<=n;i++){
        ll x=n/i;
        sum+=x*x;
    }
    cout<<sum<<endl;
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}