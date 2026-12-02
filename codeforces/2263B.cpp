#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,k;cin>>n>>k;
    ll x=k-n+1;
    if(!(x>=1&&n>=x)){
        cout<<-1<<endl;
        return;
    }
    vector<vector<ll>>a(n,vector<ll>(n));
    a[0][0]=1;
    ll cnt=2;
    for(ll i=1;i<x;i++){
        a[0][i]=cnt++;
        a[i][0]=cnt++;
    }
    for(ll i=x;i<n;i++){
        a[i][i]=cnt++;
    }
    for(ll i=0;i<n;i++){
        for(ll j=0;j<n;j++){
            if(!a[i][j]){
                a[i][j]=cnt++;
            }
        }
    }
    for(ll i=0;i<n;i++){
        for(auto &x:a[i]){
            cout<<x<<' ';
        }
        cout<<endl;
    }
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}