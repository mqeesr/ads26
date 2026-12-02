#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int inf = 1000000000;

vector<pair<int, int> > g[100005];
int ds[100005], da[100005], db[100005], n, m;

void dijkstra(int src, int d[]){
    for(int i = 1; i <= n; i++) d[i] = inf;
    d[src] = 0;
    priority_queue<pair<int, int> > pq;
    pq.push(make_pair(0, src));

    while(!pq.empty()){
        int v = pq.top().second;
        int dist = -pq.top().first;
        pq.pop();
        if(dist > d[v]) continue;

        for(int i = 0; i < (int)g[v].size(); i++){
            int to = g[v][i].first;
            int w = g[v][i].second;
            if(d[v] + w < d[to]){
                d[to] = d[v] + w;
                pq.push(make_pair(-d[to], to));
            }
        }
    }
}

int main(){
    cin >> n >> m;
    for(int i = 0; i < m; i++){
        int v, u, c;
        cin >> v >> u >> c;
        g[v].push_back(make_pair(u, c));
        g[u].push_back(make_pair(v, c));
    }

    int s, a, b, f; cin >> s >> a >> b >> f;
    dijkstra(s, ds);
    dijkstra(a, da);
    dijkstra(b, db);

    long long ans = (long long)da[b] + min(ds[a] + db[f], ds[b] + da[f]);

    if(ans >= inf) cout << -1 << endl;
    else cout << ans << endl;
    return 0;
}