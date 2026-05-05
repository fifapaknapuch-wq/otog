#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    queue<int> q;
    for (int i = 0; i < N; i++)
    {
        q.push(i + 1);
    }
    while (!q.empty())
    {
        for (int i = 0; i < M -1; i++)
        {
            q.push(q.front());
            q.pop();
        }
        cout << q.front() << " ";
        q.pop();
    }
}