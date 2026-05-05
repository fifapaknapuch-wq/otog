#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    int n,m;cin >> n >> m;
    priority_queue<int> pq;
    vector<int> v;
    vector<bool>vs(1e3,0);
    for(int i = 0;i <n;i++){
        int x;cin >> x;
        pq.push(x);
        vs[x] = 1;
    }
    for(int i =0;i < m;i++){
        int t;cin >> t;
        v.push_back(t);
    }
    int bhp = 0;
    int i = 1;
    while(!pq.empty()){
        int nw;
        if(i % 2!= 0){
            auto x = pq.top();pq.pop();
            nw = x - (x+1)/2;
            if(vs[(x+1)/2])continue;
            if((x+1)/2  < 10) continue;
            pq.push((x+1)/2);
        } 
        else{
            
            priority_queue<int> q = pq;
            int l;
            while(!q.empty()){
                l = q.top();q.pop();
                if(pq.size() > 1){
                    pq.pop();
                    pq.push(l);
                }
            }
            if(vs[l+5])continue;
            pq.push(l + 5);
            nw = 5;
        } 
        bhp += nw;
        for(int j = 0;j<v[v.size()-1];j++){
            if(i==v[j]) cout << bhp <<' ';
        }
        i++;
    }
}