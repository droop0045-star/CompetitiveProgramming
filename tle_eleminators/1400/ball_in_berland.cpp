#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    ll a,b,k;
    cin>>a>>b>>k;
    vector<ll> boys(a,0), girls(b,0);
    for(int i = 0; i<k; i++){
        ll temp;
        cin>>temp;
        boys[temp-1]++;
    }
    for(int i = 0; i<k; i++){
        ll temp;
        cin>>temp;
        girls[temp-1]++;
    }
    ll ans = k*(k-1)/2;
    for(auto x:boys){
        ans -= x*(x-1)/2;
    }
    for(auto x:girls){
        ans -= x*(x-1)/2;
    }
    cout<<ans<<'\n';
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