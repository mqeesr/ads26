#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> g[5001];
int d[5001];

int main(){
    int n, m, q, x, y; cin >> n >> m >> q;
    while(m--){
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    for(int i = 1; i <= n; i++) d[i] = 1e9;

    while(q--){
        int t, v; cin >> t >> v;
        if(t == 2){
            if(d[v] == 1e9) cout << -1 << endl;
            else cout << d[v] << endl;
            continue;
        }
        if(d[v] == 0) continue;
        d[v] = 0;
        queue<int> b;
        b.push(v);
        while(!b.empty()){
            int a = b.front(); b.pop();
            for(int u : g[a]){
                if(d[u] > d[a] + 1) {
                    d[u] = d[a] + 1;
                    b.push(u);
                }
            }
        }
    }
    return 0;
}