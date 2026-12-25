#include<bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    ll a,d,l,r,k;
    cin>>a>>d>>l>>r>>k;
    if(a>=l && a<=r){
        cout<<r+1+(k-1)*d<<'\n';
        return;
    }
    if(a<l){
        ll diff = l-a;
        if(a+(diff/d)*d+d > r && a+(diff/d)*d != l){
            cout<<a+(k-1)*d<<'\n';
            return;
        }
        if(diff%d != 0){
            if(diff/d >= k-1){
                cout<<a+(k-1)*d<<'\n';
            }
            else{
                cout<<(r+1) + (k-2-diff/d)*d<<'\n';
            }
        }
        else{
            if(diff/d >= k){
                cout<<a+(k-1)*d<<'\n';
            }
            else{
                cout<<(r+1)+(k-diff/d-1)*d<<'\n';
            }
        }
        return;
    }
    if(a>r){
        cout<<a+(k-1)*d<<'\n';
        // cout<<0<<'\n';
        return;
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