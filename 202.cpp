    #include<bits/stdc++.h>
    using namespace std;
    int main(){
        ios::sync_with_stdio(0),cin.tie(0);
        int n,m;
        cin >> n >> m;
        queue<int> q;
        for(int i =1;i <= n;i++) q.push(i);
        while(!q.empty()){
            for(int i = 0;i < m-1;i++){
                q.push(q.front());q.pop();
            }
            cout << q.front() << ' ';
            q.pop();
        }
    }