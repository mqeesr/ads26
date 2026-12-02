#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n, a[105][105], d[105], p[105];
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            cin >> a[i][j];
        }
    }

    for(int i = 1; i <= n; i++){
        d[i] = 0;
        p[i] = -1;
    }

    int x = -1;
    for(int it = 0; it < n; it++){
        x = -1;
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){
                if(a[i][j] != 100000 && d[j] > d[i] + a[i][j]){
                    d[j] = d[i] + a[i][j];
                    p[j] = i;
                    if(x == -1) x = j;
                }
            }
        }
    }

    if(x == -1){
        cout << "NO" << endl;
        return 0;
    }
    int y = x;
    for(int i = 0; i < n; i++) y = p[y];
    vector<int> cyc;
    int cur = y;
    do{
        cyc.push_back(cur);
        cur = p[cur];
    } while (cur != y);
    cyc.push_back(y);
    reverse(cyc.begin(), cyc.end());

    cout << "YES" << endl;
    cout << cyc.size() << endl;
    for (int i = 0; i < (int)cyc.size(); i++) cout << cyc[i] << " ";
    cout << endl;
    return 0;
}