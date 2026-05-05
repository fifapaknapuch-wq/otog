#include <bits/stdc++.h>

using namespace std;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    stack<int> a;
    for (int i = 0; i < n; i++)
    {
        string st;
        cin >> st;
        if (st == "+" || st == "-" || st == "*" || st == "/")
        {
            int x = a.top();
            a.pop();
            int y = a.top();
            a.pop();

            int ans;
            if (st == "+")
            {
                ans = x + y;
            }
            if (st == "-")
            {
                ans = y- x;
            }
            if (st == "*")
            {
                ans = x * y;
            }
            if (st == "/")
            {
                ans = y/x;
            }
            // cout << x << "\n" << y << "\n";
            a.push(ans);
        }
        else
        {
            a.push(stoi(st));
        }
    }
    cout << a.top();
}
