#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    queue<int> q;
    for (int i = 0; i < n; i++)
    {
        string str;
        cin >> str;
        if(str == "push"){
            int k;cin >> k;
            q.push(k);
        }
        else{
            if(q.empty()){
                cout << "null"<<"\n";
            }
            else{
                cout << q.front()<< "\n";
                q.pop();
            }
        }
    }
}