#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,m;cin>>n>>m;
    vector<string>a(n);
    for(auto &x:a)cin>>x;
    ll sx,sy;
    for(ll i=0;i<n;i++){
        for(ll j=0;j<m;j++){
            if(a[i][j]=='S'){
                a[i][j]='*';
                sx=i;sy=j;
            }
        }
    }
    ll dx[]={-1,1,0,0};
    ll dy[]={0,0,-1,1};
    char dir[]={'U','D','L','R'};
    ll px=-1,py=-1;
    while(true){
        bool lastCycle=false;
        for(ll i=0;i<4;i++){
            ll nx=sx+dx[i];
            ll ny=sy+dy[i];
            if(nx<0||nx>=n||ny<0||ny>=m||(nx==px&&ny==py)||(a[nx][ny]=='.')){
                continue;
            }
            a[nx][ny]='.';
            cout<<dir[i];
            px=sx;py=sy;
            sx=nx;sy=ny;
            lastCycle=true;
            break;
        }
        if(!lastCycle)break;
    }
    cout<<endl;
}

int main() {
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
}