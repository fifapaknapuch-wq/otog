#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll N,K;
    cin >> N >> K;
    priority_queue<ll,vector<ll>,greater<ll>> q;
    for(int i =0;i < N;i++){
        int a;cin >> a;
        q.push(a);
    }
    ll selected = 0;
    for(int i =0;i < K;i++){
        ll _top;
        _top = q.top();
        selected+= q.top();
        q.pop();
        q.push(_top*105/100);
    }
    cout << selected;
}