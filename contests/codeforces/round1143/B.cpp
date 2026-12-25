#include<bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    ll n,m;
    cin>>n>>m;
    vector<string> s(n);
    for(int i = 0; i<n; i++){
        cin>>s[i];
    }
    if(n == 1 || m == 1){
        cout<<"YES"<<'\n';
        return;
    }   
    sort(s.begin(), s.end());
    for(int i = 0; i<m; i++){
        char prev = '#';
        for(int j = 0; j<n; j++){
            char curr = s[j][i];
            if(curr == '#' && prev == '.'){
                cout<<"NO"<<'\n';
                return;
            }
            prev = curr;
        }
    }
    cout<<"YES"<<'\n';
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
