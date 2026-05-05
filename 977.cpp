#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
using pii = pair<i64,i64>;
#define x first
#define y second
#define Fifa67king ios::sync_with_stdio(0);cin.tie(0);
i64 zx,zy,r;
bool chk(i64 xx,i64 yy){
    i64 dx = xx - zx;
    i64 dy = yy - zy;
    if(dx*dx + dy*dy <= r*r) return 1;
    return 0;
}
i64 dis(i64 x1,i64 x2,i64 y1,i64 y2){
    return abs(x1- x2) + abs(y1 - y2);
}
int main(){
    Fifa67king;
    int n;cin >> n;
    cin >> zx >> zy >> r;
    vector<pii> v(n);
    vector<bool> in(n);
    for(int i = 0;i < n;i++){
        cin >> v[i].x >> v[i].y;
        in[i] = chk(v[i].x,v[i].y);
    }
    i64 ans = dis(v[0].x,v[n-1].x,v[0].y,v[n-1].y);
    i64 ds = LLONG_MAX,de = LLONG_MAX;
    for(int i = 0;i < n;i++){
        if(in[i]){
            ds = min(ds,dis(v[0].x,v[i].x,v[0].y,v[i].y));
            de = min(de,dis(v[n-1].x,v[i].x,v[n-1].y,v[i].y));
        }
    }
    if(ds != LLONG_MAX && de != LLONG_MAX){
        ans = min(ans,ds + de);
    }
    cout << ans;
}