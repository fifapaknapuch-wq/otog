#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
using pii = pair<i64,i64>;
const int mxm = 1e5 + 5;
#define Fifa67king ios::sync_with_stdio(0);cin.tie(0);
int main(){
    Fifa67king;
    i64 n,m,s;cin >> n >> m >> s;
    vector<vector<pii>> v(mxm); 
    for(int i = 1;i <= m;i++){
        i64 t,a,b;cin >> t >> a >> b;
        v[t].push_back({a,b});
    }
    vector<i64> dp(n + 1,LLONG_MIN);
    dp[s] = 0;
    v[0].push_back({s,0});
    for(int i = 0;i < mxm;i++){
        vector<i64> ndp(n + 1,LLONG_MIN);
        for(int j = 1;j <= n;j++){
            for(int d = -1;d <= 1;d++){
                int nn = j + d;
                if(nn >= 1 && nn <= n){
                    ndp[nn] = max(ndp[nn],dp[j]);                                    
                }
            }
        }
        dp = ndp;
        for(int j = 0;j < v[i].size();j++){
            auto [ai,bi] = v[i][j];
            if(dp[ai] != LLONG_MIN){
                 dp[ai] += bi;
            }           
        }
    }
    i64 mx = 0;
    for(auto &x: dp) mx = max(x,mx);
    cout << mx;
}