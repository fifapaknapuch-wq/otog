#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
#define Fifa67king ios::sync_with_stdio(0);cin.tie(0);
int main(){
    Fifa67king;
    int n;cin >> n;
    i64 ans = 0;
    while(n --){
        i64 x;cin >> x;
        while(x > 0){
            ans ++;
            x/= 2;
        }
    }
    cout << ans;
}