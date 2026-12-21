#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll a,b,n;cin>>a>>b>>n;
    if(a>=b*n||a==b){
        cout<<1;
    }else{
        cout<<2;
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