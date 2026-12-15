#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    ll n, q;
    cin>>n>>q;
    vector<ll> a(n), x(q);
    for(ll i = 0; i<n; i++){
        cin>>a[i];
    }
    for(ll i = 0; i<q; i++){
        cin>>x[i];
    }
    ll prev = 31;
    for(ll i = 0; i<q; i++){
        if(x[i] >= prev)continue;
        ll div = pow(2,x[i]);
        for(ll j = 0; j<n; j++){
            if(a[j] % div == 0){
                a[j] += div/2;
            }
        }
        prev = x[i];
    }
    for(ll i = 0; i<n; i++){
        cout<<a[i]<<" ";
    }
    cout<<'\n';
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