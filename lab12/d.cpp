#include <iostream>
#include <algorithm>
#include <cstdlib>
using namespace std;

const long long inf = 4000000000000000000LL;
long long x[1005], y[1005], d[1005];
bool used[1005];

int main(){
    int n; cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> x[i] >> y[i];
        d[i] = inf;
    }
    d[1] = 0;
    for(int it = 0; it < n; it++){
        int v = -1;
        for(int i = 1; i <= n; i++){
            if(!used[i] && (v == -1 || d[i] < d[v])) v = i;
        }
        used[v] = true;
        for(int j = 1; j <= n; j++){
            if(!used[j]){
                long long w = llabs(x[v] - x[j]) + llabs(y[v] - y[j]);
                d[j] = min(d[j], max(d[v], w));
            }
        }
    }
    cout << d[n] << endl;
    return 0;
}