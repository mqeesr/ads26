#include <iostream>
#include <vector>
using namespace std;

vector<int> g[100001];
int clr[100001];
vector<int> ord;
bool cyc = false;
void dfs(int v){
    clr[v] = 1;
    for(int u : g[v]){
        if(clr[u] == 1){
            cyc = true;
            return;
        }
        if(clr[u] == 0) dfs(u);
        if(cyc) return;
    }
    clr[v] = 2;
    ord.push_back(v);
}
int main(){
    int n, m, x, y; cin >> n >> m;
    while(m--){
        cin >> x >> y;
        g[x].push_back(y);
    }

    for(int i = n; i >= 1; i--){
        if(clr[i] == 0) dfs(i);
    }

    if(cyc){
        cout << "Impossible" << endl;
        return 0;
    }
    cout << "Possible" << endl;
    for(int i = (int)ord.size() - 1; i >= 0; i--) cout << ord[i] << " ";
    cout << endl;
    return 0;
}