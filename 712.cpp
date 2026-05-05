#include<bits/stdc++.h>
using namespace std;
using pii = pair<int,int>;
int dx[] = {-1,1,0,0};
int dy[] = {0,0,-1,1};
#define Fifa67king ios::sync_with_stdio(0);cin.tie(0);
int main(){
    Fifa67king;
    int m,n;cin >> m >> n;
    vector<vector<int>> g(m,vector<int>(n)),dp(m,vector<int>(n,0)),vis(m,vector<int> (n,0));
    for(auto &i : g){
        for(auto &j : i){
            cin >> j;
        }
    }
    if(g[0][0] %2 == 0){
        cout << -1;
        return 0;
    }
    queue<pii> q;
    q.push({0,0});
    while(!q.empty()){
        auto[x,y] = q.front();q.pop();
        if(x == m-1 && y == n -1 && g[x][y] %2 != 0){
            cout << dp[x][y];
            return 0;
        }
        for(int i =0;i < 4;i++){
            int xx = x + dx[i];
            int yy = y + dy[i];
            if(xx >= m || yy >= n || xx < 0 || yy < 0 || vis[xx][yy] || g[xx][yy]%2 == 0) continue;
            dp[xx][yy] = dp[x][y] + 1;
            // cout << dp[xx][yy] <<'\n';
            q.push({xx,yy});
            vis[xx][yy] = 1;
        }
    }
    cout << -1;
}