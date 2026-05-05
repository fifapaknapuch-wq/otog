#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    string arr;
    cin >> arr;
    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (cnt % 2 != 0)
        {
            if (arr[i] == '1') arr[i] = '0'; 
            else arr[i] = '1';
        }
        if (arr[i] == '0')
        {
            cnt++;
        }
    }
    cout << cnt;
}
// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     ios::sync_with_stdio(0);
//     cin.tie(0);
//     int n;
//     cin >> n;
//     string arr;
//     cin  >> arr;
//     int cnt = 0;
//     for(int i =0;i < n;i++){
//         if(arr[i] == '0'){
//             for(int j =i;j < n;j++ ){
//                 if(arr[j] == '1') arr[j] = '0';
//                 else arr[j] = '1';
//             }
//             cnt ++;
//         }
//     }
//     cout << cnt;
// }