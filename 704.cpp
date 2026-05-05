#include<bits/stdc++.h>
using namespace std;
using pii = pair<int,int>;
#define Fifa67king ios::sync_with_stdio(0);cin.tie(0);
int main(){
    Fifa67king;
    int  n;cin >> n;
    vector<int> dp(2*n +1,0);
    for(int i =1;i <= 2*n;i++){
        cin >> dp[i];
        dp[i] = dp[i] + dp[i-1];
    } 
    int t;cin >>t;
    vector<int> s(t +1);
    for(int i =0;i < t;i++){
        cin >> s[i];
        int n = --upper_bound(dp.begin(),dp.end(),s[i]) - dp.begin();
        cout << n/2 <<'\n';
    }
}