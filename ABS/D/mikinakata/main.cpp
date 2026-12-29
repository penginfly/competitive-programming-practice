#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++) cin >> a[i];
    int ans=0;
    bool f=1;
    while(f) {
        for(int i=0; i<n; i++) {
            if(a[i]%2 == 1){
                f=0; break;
            }
            a[i] /= 2;
        }
        if(f) ans++;
    }
    cout << ans << endl;
}