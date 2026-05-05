#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    string str;
    cin >> str;

    int l = 0, r = n - 1;
    int cnt = 0;

    for (int i = 0; i < m; i++) {
        if (str[i] == 'L') {
            cnt += arr[l];
            l++;
        }
        else if (str[i] == 'R') {
            cnt += arr[r];
            r--;
        }
    }

    cout << cnt;
    return 0;
}
