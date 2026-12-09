#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void show(ll i){
    ll j=i+1;
    cout<<j<<' '<<i<<' '<<i<<' '<<j<<' '<<i<<' '<<j<<' '<<j<<' '<<i<<' ';
}
void solve() {
    ll n;cin>>n;
    if(n%2==0){
        for(ll i=1;i<=n;i+=2){
            show(i);
        }
    }else{
        cout<<"1 1 2 1 2 3 1 3 2 2 3 3 ";
        for(ll i=4;i<=n;i+=2){
            show(i);
        }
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