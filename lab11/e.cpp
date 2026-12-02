#include <iostream>
#include <vector>
using namespace std;

vector<int> g[200005];
int p[200005], ans[200005];

int find_set(int v){
    if(p[v] == v) return v;
    return p[v] = find_set(p[v]);
}

int main(){
    int n, m; cin >> n >> m;
    for(int i = 0; i < m; i++){
        int a, b;
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }

    for(int i = 1; i <= n; i++) p[i] = i;
    int comps = 0;
    for(int i = n; i >= 1; i--){
        ans[i] = comps;
        comps++;
        for(int j = 0; j < (int)g[i].size(); j++){
            int v = g[i][j];
            if(v > i){
                int a = find_set(i);
                int b = find_set(v);
                if (a != b) {
                    p[a] = b;
                    comps--;
                }
            }
        }
    }
    for(int i = 1; i <= n; i++) cout << ans[i] << "\n";
    return 0;
}