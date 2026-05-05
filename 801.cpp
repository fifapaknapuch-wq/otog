#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
#define Fifa67king ios::sync_with_stdio(0);cin.tie(0);
int main(){
    Fifa67king;
    int n,q;cin >> n >> q;
    vector<i64> dp(n);
    for(int i = 0;i < n;i++){
        cin >> dp[i];
    }
    sort(dp.begin(),dp.end());
    for(int i = 0;i < n;i++){
        if(i > 0) dp[i] += dp[i-1];
    }
    while(q--){
        i64 x;cin >> x;
        int  k = upper_bound(dp.begin(),dp.end(),x) - dp.begin();
        cout << k <<'\n';
    }
}