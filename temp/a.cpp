#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;
    cin>>n;
    vector<ll>a(101);
    for(ll i=0;i<n;i++){
        ll x;cin>>x;
        a[x]=1;
    }
    ll cnt=0;
    for(ll i=100;i>=1;i--){
        if(a[i]){
            ll num=i;
            for(ll j=1;j<=100;j++){
                if(a[j]&&num>=j&&a[num-j]){
                    a[i]=0;
                    cnt++;
                    break;
                }
            }
        }
    }
    cout<<cnt<<endl;
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}