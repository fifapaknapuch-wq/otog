#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    scanf("%d",&n);

    map<ll, ll> mp;

    for (int i = 0; i < n; i++)
    {
        ll sz, pp;
        scanf("%lld%lld",&sz,&pp);
        mp[sz] += pp;
    }
    int cnt = 0;
    ll ans = 0;
    for (auto e : mp)
    {
        ll k = e.second;
        if(e.second % 2 != 0) ans ++;
        if(e.second >= 2)
        { 
            mp[e.first * 2] += k/2;
        }
        // cout << " " << e.first << " " << e.second << '\n'; 
    }

    printf("%d",ans);
}