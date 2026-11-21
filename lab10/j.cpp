#include <iostream>
#include <vector>
using namespace std;

const int maxn = 100001;
vector<int> adj[maxn];
bool visited[maxn];
int ch[maxn];
int n, m, cnt;

void dfs(int v, int p){
    visited[v] = true;
    if(p == 0) ch[v] = adj[v].size();
    else ch[v] = adj[v].size() - 1;

    if(p == 0) cnt++;
    else if(ch[v] > ch[p]) cnt++;

    for(int i = 0; i < adj[v].size(); i++){
        int u = adj[v][i];
        if(!visited[u]) dfs(u, v);
    }
}

int main(){
    cin >> n >> m;
    for(int i = 0; i < m; i++){
        int x, y; cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    for(int i = 1; i <= n; i++){
        if(!visited[i]) dfs(i, 0);
    }
    cout << cnt << endl;
    return 0;
}