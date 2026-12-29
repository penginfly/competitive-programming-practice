#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n+1);
    int sum=0;
    for(int i=1; i<=n; i++) cin >> a[i];
    for(int i=(n/2)+1; i<=n; i++) sum += a[i];
    cout << sum << endl;
}