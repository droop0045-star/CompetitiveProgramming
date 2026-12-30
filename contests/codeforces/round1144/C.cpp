#include<bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    ll n,q;
    cin>>n>>q;
    set<pair<ll,ll>> st;
    vector<ll> a(n);
    for(int i = 0; i<n; i++){
        cin>>a[i];
        st.insert({a[i], i});
    }
    for(int i = 0; i<q; i++){
        ll temp;
        cin>>temp;
        if(temp == 1){
            ll p,v;
            cin>>p>>v;
            st.erase({a[p-1],p-1});
            a[p-1] = v;
            st.insert({v,p-1});
        }
        else{
            ll x;
            cin>>x;
            ll mn = st.begin()->first;
            ll mx = st.rbegin()->first;
            ll l = min(st.begin()->second,st.rbegin()->second);
            ll r = max(st.rbegin()->second,st.begin()->second);
            if(x < mn || x > mx){
                cout<<-1<<'\n';
                continue;
            }
            bool found = false;
            while(r > l+1){
                if(a[l] == x){
                    cout<<l+1<<'\n';
                    found = true;
                    break;
                }
                long long int m = l + (r-l)/2;
                ll mid = a[m];
                if(mid == x){
                    cout<<m+1<<'\n';
                    found = true;
                    break;
                }
                if((mid < x && a[l] < x) || (mid > x && a[l] > x)) l = m;
                else r = m;
            }
            if(!found) cout<<l+1<<'\n';
        }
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