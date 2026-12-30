#include<bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    ll n;
    cin>>n;
    string s;
    cin>>s;
    ll countB = 0, countR = 0;
    for(int i = 0; i<n; i++){
        if(s[i] == 'R')countR++;
        else countB++;
    }
    ll i = 0;
    while(i<n-1){
        if(s[i] == 'R' && s[i+1] == 'R'){
            countB++;
            i+=2;
            continue;
        }
        i++;
    }
    cout<<countB<<'\n';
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