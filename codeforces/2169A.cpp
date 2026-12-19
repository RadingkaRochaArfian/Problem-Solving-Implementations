#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,a;cin>>n>>a;
    vector<ll>v(n);
    for(auto &x:v)cin>>x;
    ll l=0,r=0;
    for(ll i=0;i<n;i++){
        if(v[i]>a)r++;
        else if(v[i]<a)l++;
    }
    cout<<(r>l?a+1:a-1)<<endl;
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}