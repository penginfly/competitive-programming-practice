#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> cla(k+1);
    for(int i=0; i<n; i++) {
        int temp;
        cin >> temp;
        cla[temp]++;
    }
    int max=0;
    for(int i=1; i<=k; i++) {
        if(max < cla[i]) {
            max = cla[i];
        }
    }
    int ans=0;
    for(int i=1; i<=k; i++) {
        if(cla[i]==max || cla[i]==max-1){
            ans++;
        }
    }
    cout << ans << endl;
}