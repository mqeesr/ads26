#include <iostream>
using namespace std;

int main(){
    int n, d; cin >> n;
    long long sum = 0;
    int mn = 1000000;

    for(int i = 0; i < n; i++){
        cin >> d;
        sum += d;
        if(d < mn) mn = d;
    }
    long long ans = sum + (long long)(n - 2) * mn;
    cout << ans << endl;
    return 0;
}