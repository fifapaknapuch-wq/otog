    #include<bits/stdc++.h>
    using namespace std;
    using ll = long long;
    int main(){
        ios::sync_with_stdio(0);
        int n,m;cin >> n >> m;
        vector<vector<ll>> dp(n+5,vector<ll> (m+5,INT_MAX));
        vector<vector<ll>> a(n+5,vector<ll> (m+5));
        for(int i = 1;i <= n;i++){
            for(int j = 1;j <= m;j++){
                cin >> a[i][j];
            }
        }
        for(int j = 1; j <= m; j++){
            dp[1][j] = a[1][j];
        }
        for(int i = 2;i <= n;i++){
            for(int j = 1;j <= m;j++){
                dp[i][j] = min({dp[i-1][j-1],dp[i-1][j],dp[i-1][j+1]}) + a[i][j];            
            }
        }
        // cout <<'\n';
        // for(int i = 1;i <= n;i++){ 
        //     for(int j =1;j <= m;j++){ 
        //         cout << dp[i][j]<<" "; 
        //     } 
        //     cout << '\n'; }
        ll ans =INT_MAX;
        for(int j = 1;j <= m;j++){
            ans = min(dp[n][j],ans);
        }   
        cout << ans;
    }
        