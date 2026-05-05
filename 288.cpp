#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    int n;cin >> n;
    vector<int> fimul(n+100);
    fimul[0] = 7;
    fimul[1] = -2;
    fimul[2] = -2;
    for(int i = 3;i < n;i++){
        fimul[i] = (fimul[i-2]*3) + (fimul[i-3]*4);
    }
    cout << fimul[n-1];

}