#include<bits/stdc++.h>
using namespace std;
#define Fifa67king ios::sync_with_stdio(0);cin.tie(0);
using pii = pair<int,int>;
const int mxn = 1e5 + 5;
int head[mxn];
int find(int u){
    if(head[u] == u)return u;
    return head[u] = find(head[u]);
}
int main(){
    Fifa67king;
    int n,m;cin >> n >> m;
    // vector<pii> v;
    priority_queue<pii> pq;
    for(int i =0;i < m;i++){
        int u,v;cin >> u >> v;
        pq.push({u,v});
    }
    for(int i = 1;i <= n;i++) head[i] = i;
    while(!pq.empty()){
        auto[u,v] = pq.top();pq.pop();
        u = find(u);v = find(v);
        if(u != v){
            head[u] = v;
        }
    }
    int q;cin >> q;
    for(int i =0;i< q;i++){
        int u,v;cin >> u >> v;
        u =  find(u);v = find(v);
        if(u == v){
            cout << "true\n";
        }
        else{
            cout << "false\n";
        }
    }
}