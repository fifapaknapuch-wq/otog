#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
const int mod = 1e9 + 7;
int main(){
    int n;
    scanf("%d",&n);
    priority_queue<i64,vector<i64>,greater<i64>> pq;
    i64 ans = 0;
    // int cnt = 0;
    for(int i =0;i < n;i++){
        i64 x;scanf("%lld",&x);
        pq.push(x);
        // cnt ++; 
    }
    while(!pq.empty()){
        i64 n1 = pq.top();pq.pop();
        if(pq.empty()){ 
            break;
        } 
        i64 n2 = pq.top();pq.pop();
        i64 a = (n1 + n2);
        pq.push(a);
        ans += (a % mod )* (a % mod);
        ans = ans % mod;
    }
    ans = ans % mod;
    printf("%lld",ans);
}