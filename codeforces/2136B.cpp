#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,k;cin>>n>>k;
    string s;cin>>s;s=' '+s;
    for(ll i=1,j=1;i<=n;i=++j)if(s[i]=='1'){
        while(j<n&&s[j+1]=='1')j++;
        if(j-i+1>=k){
            cout<<"NO"<<endl;
            return;
        }
    }
    cout<<"YES"<<endl;
    ll c1=0,c2=count(s.begin(),s.end(),'1');
    for(ll i=1;i<=n;i++){
        cout<<(s[i]=='1'?++c1:++c2)<<" \n"[i==n];
    }
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}