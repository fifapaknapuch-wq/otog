#include<bits/stdc++.h>
using namespace std;
#pragma GCC optimize("05,unroll-loops,inline,fast-math")
#pragma GCC target("avx2,bmi,bmi2,popcnt,lzcnt")

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;cin >> n;
    set<int> ss;
    while(n--){
        int k;cin >> k;
        ss.insert(k);
    }
    cout << ss.size();
}