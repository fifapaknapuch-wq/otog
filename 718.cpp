#include <bits/stdc++.h>
using namespace std;
#define Fifa67king ios::sync_with_stdio(0);cin.tie(0);
int main() {
    Fifa67king;
    int n, g;cin >> n >> g;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    vector<vector<int>> dp(g+1, vector<int>(2, 0));
    for (int i = 0; i < n; i++) {
        vector<vector<int>> new_dp(g+1, vector<int>(2, 0));// luak / mai luak(0,1)
        for (int j = 0; j <= g; j++){
            new_dp[j][0] = max(dp[j][0], dp[j][1]); //new_dp -> today,dp -> yesterday
            new_dp[j][1] = dp[j][0] + a[i];
            if (j > 0) {
                new_dp[j][1] = max(new_dp[j][1], dp[j-1][1] + a[i]);
            }
        }
        dp = new_dp;
    }
    int ans = 0;
    for (int j = 0; j <= g; j++) {
        ans = max({ans, dp[j][0], dp[j][1]});
    }
    cout << ans;
}