    #include <bits/stdc++.h>
    using namespace std;
    using ll = long long;
    bool bl[1000001];
    int p[1000001];
    int main()
    {
        ios::sync_with_stdio(0);
        cin.tie(0);
        int n;
        cin >> n;
        priority_queue<pair<int, int>> q;
        ll sum = 0;
        ll alldm = 0;
        for (int i = 0; i < n; i++)
        {
            int a, b;
            cin >> a >> b;
            q.push({a, b});
            bl[a] = true;
            p[a] = i + 1;
            sum += b;
        }
        int cnt = 0;
        int index = -1;
        while (!q.empty())
        {
            alldm += sum;

            auto [frst, sec] = q.top();

            if (cnt == n - 1)
            {
                index = p[frst];
                break;
            }

            q.pop();
            sum -= sec;

            if (frst / 2 < 10)
            {
                p[frst] = 0;
                cnt++;
            }
            else if (!bl[frst / 2])
            {
                q.push({frst / 2, sec});
                bl[frst / 2] = true;
                p[frst / 2] = p[frst];
                p[frst] = 0;
                sum += sec;
            }
            else
            {
                p[frst] = 0;
                cnt++;
            }
        }

        cout << alldm << " " << index;
    }
