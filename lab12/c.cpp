#include <iostream>
#include <queue>
using namespace std;

int n, m, a[405][405], d[405];

int main(){
    cin >> n >> m;
    for(int i = 0; i < m; i++){
        int u, v; cin >> u >> v;
        a[u][v] = 1;
        a[v][u] = 1;
    }
    int t = 1 - a[1][n];
    for(int i = 1; i <= n; i++) d[i] = -1;
    d[1] = 0;
    queue<int> q;
    q.push(1);
    while(!q.empty()){
        int v = q.front(); q.pop();
        for(int i = 1; i <= n; i++){
            if(i != v && a[v][i] == t && d[i] == -1){
                d[i] = d[v] + 1;
                q.push(i);
            }
        }
    }
    cout << d[n] << endl;
    return 0;
}