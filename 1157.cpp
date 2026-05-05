#include<bits/stdc++.h>
using namespace std;
#define Fifa67king ios::sync_with_stdio(0);cin.tie(0);
using ll = long long;

ll solve(ll n){
    if(n % 2 == 0) return n / 2;
    else return -(n + 1) / 2;
}

int main(){
    Fifa67king;
    ll n; cin >> n;
    cout << solve(n);
}