#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;cin>>n;
    vector<ll>a(n);
    for(auto &x:a)cin>>x;
    ll sum=accumulate(a.begin(),a.end(),0);
    ll half=sum/2;
    sort(a.begin(),a.end());
    ll get=0;
    ll cnt=0;
    for(int i=n-1;i>=0;i--){
        get+=a[i];
        cnt++;
        if(get>half){
            break;
        }
    }
    cout<<cnt<<endl;
}

int main() {
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
}