#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    multiset<int> ss;
    int n, l;
    cin >> n >> l;
    int a, b;
    cin >> a >> b;
    while (n--)
    {
        int k;
        cin >> k;
        ss.insert(k);
    }
    int tmp1, tmp2;
    while (l--)
    {
        auto x = ss.begin();
        auto y = ss.end();
        y--;
        for (int j = 0; j < a-1; j++) x++;
        for (int j = 0; j < ss.size()  - b; j++) y--;
        int c = *y;
        int d = *x;
        tmp2 = (*x) + (*y);
        tmp1 = (*y) - (*x);
        ss.erase(x);
        ss.erase(y);
        ss.insert(tmp1);
        ss.insert(tmp2 / 2);
        // cout << c << " " << d << " " << tmp1 << " " << tmp2 / 2 << '\n';
    }
    for (auto i : ss) cout << i << " ";
}