#include<bits/stdc++.h>
using namespace std;
int32_t main(){
    ios::sync_with_stdio(0);
    int n,m;cin >> n >> m;
    int st;cin >> st;
    vector<vector<int>> dp(n+2,vector<int>(m+2,1e9));
    vector<vector<int>> a(n+2,vector<int>(m+2));
    vector<vector<int>> path(n+2,vector<int>(m+2,-1));
    for(int i =1;i<= n;i++){
        for(int j = 1;j <= m;j++){
            cin >> a[i][j];
        }
    }
    dp[st][1] = a[st][1];
    for(int j = 2;j <= m;j++){
        for(int i = 1;i<= n;i++){
            for(int d = -1;d <= 1;d++){
                int p = i + d;
                if(p >= 1&&p <= n)
                if(dp[p][j-1] + a[i][j] < dp[i][j]){
                    dp[i][j] = dp[p][j-1] + a[i][j];
                    path[i][j] = p; 
                }

            }
        }
    }
    int ans = 1e9;
    int r;
    for(int i = 1;i <= n;i++){
        if(dp[i][m] < ans){
            ans = dp[i][m];
            r = i;
        }
    }
    cout  << ans << '\n';
    vector<int> tmp;
    for(int i = m;i > 0;i--){
        tmp.push_back(a[r][i]);
        r = path[r][i];
    }
    stack<int> stk;
    for(auto x : tmp) stk.push(x);
    while(!stk.empty()){
        cout << stk.top() << ' ';stk.pop();
    } 
}