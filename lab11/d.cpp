#include <iostream>
using namespace std;

int n;
int a[55][55], d[55], u[55];

int main(){
    cin >> n;
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cin >> a[i][j];

    int inf = 1000000;
    for(int i = 0; i < n; i++) d[i] = inf;
    d[0] = 0;

    int ans = 0;
    for(int i = 0; i < n; i++){
        int v = -1;
        for(int j = 0; j < n; j++)
            if(u[j] == 0 && (v == -1 || d[j] < d[v])) v = j;
        u[v] = 1;
        ans += d[v];
        for(int j = 0; j < n; j++)
            if(u[j] == 0 && a[v][j] < d[j]) d[j] = a[v][j];
    }
    cout << ans << endl;
    return 0;
}