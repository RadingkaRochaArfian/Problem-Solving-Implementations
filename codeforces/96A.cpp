#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    string s;cin>>s;
    char c=s[0];
    ll streak=1;
    for(int i=1;i<s.size();i++){
        if(s[i]==c){
            streak++;
        }else{
            c=s[i];
            streak=1;
        }
        if(streak>=7){
            cout<<"YES"<<endl;
            return;
        }
    }
    cout<<"NO"<<endl;
}

int main() {
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
}