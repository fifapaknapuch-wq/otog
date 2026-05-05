#include<bits/stdc++.h>
using namespace std;
#define Fifa67king ios::sync_with_stdio(0);cin.tie(0);
using i64 = long long;
using pii = pair<int,int>;
const int mxk = 20005;
const i64 INF = 1e18;
pii in[mxk], out[mxk];
i64 dp[18][mxk];
int main(){
    Fifa67king;
    int m,n; cin >> m >> n;
    int k,p; cin >> k >> p;
    for(int i=1;i<=k;i++){
        int wr,wc,Or,Oc;
        cin >> wr >> wc >> Or >> Oc;
        in[i] = {wr,wc};
        out[i] = {Or,Oc};
    }
    in[k+1] = {m,n};
    out[k+1] = {m,n};
    for(int t=0;t<=p;t++){
        for(int i=1;i<=k+1;i++){
            dp[t][i] = INF;
        }
    }
    for(int i=1;i<=k+1;i++){
        dp[0][i] = (i64)in[i].first + in[i].second - 2;
    }
    for(int t=1;t<=p;t++){
        for(int i=1;i<=k+1;i++){
            for(int j=1;j<=k;j++){
                i64 d = abs(in[i].first - out[j].first)
                      + abs(in[i].second - out[j].second);

                dp[t][i] = min(dp[t][i], dp[t-1][j] + d);
            }
        }
    }
    i64 ans1 = (i64)m + n - 2;
    int ans2 = 0;
    for(int t=0;t<=p;t++){
        if(dp[t][k+1] < ans1){
            ans1 = dp[t][k+1];
            ans2 = t;
        }
    }
    cout << ans1 << " " << ans2;
}