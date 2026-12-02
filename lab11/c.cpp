#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

vector<pair<int, pair<int, int> > > edg;
int p[1005];

int find_set(int v){
    if(p[v] == v) return v;
    return p[v] = find_set(p[v]);
}
int main(){
    int n, m, x, y; cin >> n >> m >> x >> y;

    for(int i = 0; i < m; i++){
        string tp;
        int a, b, c;
        cin >> tp >> a >> b >> c;
        int prc = min(x, y);
        if(tp == "big") prc = x;
        if(tp == "small") prc = y;

        edg.push_back(make_pair(prc * c, make_pair(a, b)));
    }

    for(int i = 1; i <= n; i++) p[i] = i;

    sort(edg.begin(), edg.end());

    int ttl = 0;
    for(int i = 0; i < m; i++){
        int a = find_set(edg[i].second.first);
        int b = find_set(edg[i].second.second);
        if (a != b) {
            p[a] = b;
            ttl += edg[i].first;
        }
    }
    cout << ttl << endl;
    return 0;
}