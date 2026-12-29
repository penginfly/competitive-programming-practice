#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(101);
    for(int i=1; i<=n; i++) {
        int temp;
        cin >> temp;
        a[temp]++;
    }
    int ans=0;
    for(int i=1; i<=100; i++) {
        if(a[i]%2==1) {
            ans+=i;
        }
    }
    cout << ans << endl;
}