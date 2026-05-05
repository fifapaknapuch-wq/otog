#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, m, q;
    cin >> n >> m >> q;
    unordered_map<string, vector<int>> mp;
    for (int i = 0; i < n; i++)
    {
        string s;
        int a;
        cin >> s >> a;
        vector<int> v(m, 0);
        while (a--)
        {
            int x;
            cin >> x;
            v[x - 1]++;
        }
        mp[s] = v;
    }
    while (q--)
    {
        string b;
        cin >> b;
        vector<int> v = mp[b];
        for (int i = 0; i < m; i++)
        {
            cout << v[i];
            if (i + 1 < m)
            {
                cout << ' ';
            }
        }
        cout << '\n';
    }
}