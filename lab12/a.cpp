#include <iostream>
#include <algorithm>
using namespace std;

int n, d[505][505], x[505];
bool ad[505];

int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            cin >> d[i][j];
        }
    }
    for(int i = 0; i < n; i++) cin >> x[i];

    for(int st = 0; st < n; st++){
        int k = x[st];
        ad[k] = true;
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){
                d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
            }
        }

        int mx = 0;
        for(int i = 1; i <= n; i++){
            if(!ad[i]) continue;
            for(int j = 1; j <= n; j++){
                if(ad[j]) mx = max(mx, d[i][j]);
            }
        }
        cout << mx << endl;
    }
    return 0;
}