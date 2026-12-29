#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,s;cin>>n>>s;
    ll t=n*(n+1)/2;
    if(s<t){
        cout<<-1<<endl;
        return;
    }
    ll d=s-t;
    ll q=d/n;
    ll r=d%n;
    for(ll i=1;i<=n;i++){
        cout<<i+q+(i>n-r?1:0)<<' ';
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