#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

int n, m, l, r, c; set<int> s;
vector<pair<int, pair<int, int> > > g;

int main(){

    cin >> n >> m;
    for(int i = 1; i < n; i++) s.insert(i);
    for(int i = 0; i < m; i++){
        cin >> l >> r >> c;
        g.push_back(make_pair(c, make_pair(l, r)));
    }
    sort(g.begin(), g.end());

    long long ans = 0;
    for(int k = 0; k < m; k++){
        int cst = g[k].first;
        int lft = g[k].second.first;
        int rght = g[k].second.second;
        set<int>::iterator it = s.lower_bound(lft);

        while(it != s.end() && *it < rght){
            ans += cst;
            it = s.erase(it);
        }
    }
    cout << ans << endl;
    return 0;
}