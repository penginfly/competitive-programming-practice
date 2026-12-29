#include <iostream>
#include <vector>
using namespace std;

int main(){
    int d, n;
    cin >> d >> n;
    vector<int> a(d+1);
    for(int i=0; i<n; i++){
        int l, r;
        cin >> l >> r;
        a[l]++;
        a[r+1]--;
    }
    vector<int> sum(d+1);
    for(int i=1; i<=d; i++){
        sum[i] = sum[i-1]+a[i];
        cout << sum[i] << endl;
    }

}