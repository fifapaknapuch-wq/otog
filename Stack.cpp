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
        string str;
        cin >> str;
        if (str == "push")
        {
            int k;
            cin >> k;
            a.push(k);
        }
        else{
            if(a.empty()){
                cout << "null"<<endl;
            }
            else{

                cout << a.top() << endl;
                a.pop();
            }
        }
    }
}
