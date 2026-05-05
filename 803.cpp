#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
const i64 mod = 1e7 + 9;
#define Fifa67king ios::sync_with_stdio(0);cin.tie(0);
int main(){
    Fifa67king;
    int n,m,r;cin >> n >> m >> r;
    vector<vector<char>> v(n + 1,vector<char>(m+1,0));
    vector<vector<vector<i64>>> dp(n + 1,vector<vector<i64>>(m+1,vector<i64> (r + 1)));
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            cin >> v[i][j];
        }
    }
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            for(int k = 0;k <= r; k++){
                if(i == 1 && j == 1) dp[i][j][0] = 1;
                else if(v[i][j] == 'X' && k >= 1) dp[i][j][k] = (dp[i-1][j][k-1] + dp[i][j -1][k-1])%mod;
                else if(v[i][j] == '#') dp[i][j][k] = 0;
                else if(v[i][j] == '.') dp[i][j][k] = (dp[i-1][j][k] + dp[i][j-1][k]) % mod;
            }
        }
    }
    i64 ans = 0;
    for(int k = 0;k <= r;k ++){
        ans = (ans + dp[n][m][k])%mod;
    }
    cout << ans ;
}