#include<bits/stdc++.h>
using namespace std;
using pii = pair<int,int>;
int dx[] = {-1,1,0,0};
int dy[] = {0,0,-1,1};
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    int m,n;cin >> m >> n;
    vector<vector<int>> g(m + 1,vector<int>(n + 1,0));
    for(int i =1;i <= m;i++){
        for(int j =1;j <= n;j++){
            cin >> g[i][j];
        }
    }
    if(g[1][1] %2 == 0||g[m][n] %2 == 0){
        cout << -1;
        return 0;
    }
    queue<pii> q;
    vector<vector<int>> dp(m + 1,vector<int>(n + 1,0));
    q.push({1,1});
    while(!q.empty()){
        auto[x,y] = q.front();q.pop();
        if(x == m && y == n){
            cout << dp[x][y];
            return 0;
        }
        for(int d = 0;d < 4;d++){
            int xx = dx[d] + x;
            int yy = dy[d] + y;
            if(xx > m||yy >n||xx < 1||yy <1) continue;
            if(g[xx][yy] %2 == 0) continue;
            if(dp[xx][yy] != 0) continue;
            dp[xx][yy] = dp[x][y] + 1;
            q.push({xx,yy});
        }
    }
    cout << -1;
}