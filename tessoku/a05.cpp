#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    int ans=0;
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n; j++) {
            int temp = k - i - j;
            if(1<=temp && temp<=n) ans++;
        }
    }
    cout << ans << endl;
}