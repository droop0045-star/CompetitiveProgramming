#include<bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    ll n;
    cin>>n;
    vector<ll> h1(n);
    vector<ll> h2(n);
    for(int i = 0; i<n; i++){
        cin>>h1[i];
    }
    for(int i = 0; i<n; i++){
        cin>>h2[i];
    }
    vector<ll> dp1(n),dp2(n);
    dp1[0] = h1[0];
    dp2[0] = h2[0];
    for(int i = 1; i<n; i++){
        dp1[i] = max(dp1[i-1], dp2[i-1]+h1[i]);
        dp2[i] = max(dp2[i-1], dp1[i-1]+h2[i]);
    }
    cout<<max(dp1[n-1], dp2[n-1])<<'\n';
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    solve();
}