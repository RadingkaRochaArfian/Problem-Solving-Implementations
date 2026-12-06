#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;cin>>n;
    ll mn=n;
    for(int i=0;i<n;i++){
        ll a;cin>>a;
        mn=min(mn,a);
    }
    if(mn<n){
        cout<<n<<endl;
    }else{
        cout<<0<<endl;
    }
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}