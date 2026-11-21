#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> g[501];
int deg[501], d[501];
int n, m;
bool check(int skp){
    queue<int> q;
    int cnt = 0;
    for(int i = 1; i <= n; i++){
        d[i] = deg[i];
        if(i == skp) d[i]--;
    }
    for(int i = 1; i <= n; i++){
        if (d[i] == 0) q.push(i);
    }
    while(!q.empty()){
        int v = q.front(); q.pop();
        cnt++;
        for(int i = 0; i < g[v].size(); i++){
            int u = g[v][i];
            d[u]--;
            if(d[u] == 0) q.push(u);
        }
    }
    return cnt == n;
}
int main(){
    int x, y; cin >> n >> m;
    for(int i = 0; i < m; i++){
        cin >> x >> y;
        g[x].push_back(y);
        deg[y]++;
    }

    if(check(0)){
        cout << "YES" << endl;
        return 0;
    }
    for(int v = 1; v <= n; v++){
        if(deg[v] > 0 && check(v)){
            cout << "YES" << endl;
            return 0;
        }
    }
    cout << "NO" << endl;
    return 0;
}