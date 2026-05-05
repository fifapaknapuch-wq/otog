#include<bits/stdc++.h>
using namespace std;
using pii = pair<int,int>;
#define Fifa67king ios::sync_with_stdio(0);cin.tie(0);
int main(){
    Fifa67king;
    int n,k,q,x;cin >> n >> k >> q >> x;
    vector<int> e(n + 1);
    for(int i = 1;i <= n;i++) cin >> e[i];
    vector<vector<int>> adj(n + 1);
    vector<int> want(q + 1);
    vector<int> d(n + 1, INT_MAX);
    for(int i = 1;i <= k;i++){
        int u,v;cin >> u >> v;
        adj[u].push_back(v);
    }
    for(int i = 1;i <= q;i++) cin >> want[i];
    priority_queue<pii,vector<pii>,greater<pii>> pq;
    d[x] = e[x];
    pq.push({d[x], x});
    while(!pq.empty()){
        auto [w,u] = pq.top(); pq.pop();
        if(w > d[u]) continue;
        for(auto v : adj[u]){
            if(d[v] > w + e[v]){
                d[v] = w + e[v];
                pq.push({d[v], v});
            }
        }
    }
    for(int i = 1;i <= q;i++){
        cout << d[want[i]] << '\n';
    }
}