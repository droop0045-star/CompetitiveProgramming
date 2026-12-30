#include<bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    ll n,m,l1,r1,l2,r2;
    cin>>n>>m>>l1>>r1>>l2>>r2;
    // ll k1 = 2;
    // ll k2 = 3;
    if(n < l1+1){
        cout<<"Cat"<<'\n';
        return;
    }
    if(m+l1 < l2+1){
        cout<<"Fish"<<'\n';
        return;
    }
    if(l1 < l2){
        cout<<"Fish"<<'\n';
        return;
    }
    if(l1 > l2){
        cout<<"Cat"<<'\n';
        return;
    }
    if(n-l1 <= m){
        cout<<"Cat"<<'\n';
    }
    else{
        cout<<"Fish"<<'\n';
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin>>t;
    while(t--){
        solve();
    }   
}
