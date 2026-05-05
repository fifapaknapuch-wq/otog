    #include<bits/stdc++.h>
    using namespace std;
    int main(){
        ios::sync_with_stdio(0);
        int n,m;cin >> n >> m;
        vector<vector<int>> dp(n+1,vector<int> (m+1,0));
        vector<vector<int>> a(n+1,vector<int> (m+1,0));
        for(int i = 1;i <= n;i++){
            for(int j = 1;j <= m;j++){
                cin >> a[i][j];
            }
        }
        for(int i = 1;i <= n;i++){
            for(int j = 1;j <= m;j++){
                dp[i][j] = max(dp[i][j-1],dp[i-1][j]) + a[i][j];
            }
        }
        cout << dp[n][m];
    }