#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll n;
void solve() {//gagal
    cin>>n;
    string s;cin>>s;
    bool dif=true;
    ll ans=0;
    for(ll i=1;i<n;i++){
        if(dif&&s[i-1]==s[i]){
            ans++;
            dif=false;
        }else{
            dif=true;
        }
    }
    cout<<ans<<endl;
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}