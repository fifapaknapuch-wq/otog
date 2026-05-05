#include<bits/stdc++.h>
using namespace std;
using pii = pair<int,int>;
int dx[] = {-1,1,0,0,1,-1,1,-1};
int dy[] = {0,0,-1,1,1,1,-1,-1};
using ll =long long;
#define Fifa67king ios::sync_with_stdio(0);cin.tie(0);
int main(){
    Fifa67king;
    int n,m;cin >> m >> n;
    vector<string> g(m);
    for(int i =0;i < m;i++ ) cin >> g[i];
    vector<vector<bool>> vis(m,vector<bool> (n,0));
    int cnt  = 0;
    for(int i  =0;i < m;i++){
        for(int j = 0;j < n;j++){
            if(g[i][j] == '1' && !vis[i][j]){
                queue<pii> q;
                cnt ++;
                vis[i][j] = 1;
                q.push({i,j});
                while(!q.empty()){
                    auto [x,y] = q.front();q.pop();
                    for(int d =0;d < 8;d++){
                        int xx = x + dx[d];
                        int yy = y + dy[d];
                        if(xx < 0|| yy < 0|| xx >= m || yy >= n||vis[xx][yy]|| g[xx][yy] == '0') continue;
                        vis[xx][yy] = 1;
                        q.push({xx,yy});
                    }
                }
            }
        }
    }
    cout << cnt;
}