#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,m,l1,r1,l2,r2;cin>>n>>m>>l1>>r1>>l2>>r2;
    if(n<=l1){
        cout<<"Cat"<<endl;
    }else if(l1<l2){
        cout<<"Fish"<<endl;
    }else if(l2<l1){
        cout<<"Cat"<<endl;
    }else if(n-l1>m){
        cout<<"Fish"<<endl;
    }else{
        cout<<"Cat"<<endl;
    }
}

int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}