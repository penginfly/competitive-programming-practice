#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;
    vector<int> a(n+1);
    for(int i=1; i<=n; i++) cin >> a[i];
    vector<int> sum(n+1);
    for(int i=1; i<=n; i++) sum[i] = sum[i-1]+a[i];
    for(int i=0; i<q; i++) {
        int l, q;
        cin >> l >> q;
        int ans = sum[q]-sum[l-1];
        cout << ans << endl;
    }
}