#include <iostream>
#include <vector>
using namespace std;

int main() {
    int h, w;
    cin >> h >> w;
    vector<vector<int>> x(h+1, vector<int>(w+1));
    vector<vector<int>> sum(h+1, vector<int>(w+1));
    for(int i=1; i<=h; i++) {
        for(int j=1; j<=w; j++) {
            cin >> x[i][j];
        }
    }
    for(int i=1; i<=h; i++) {
        for(int j=1; j<=w; j++) {
            sum[i][j] = sum[i][j-1]+x[i][j];
        }
    }
    for(int i=1; i<=w; i++) {
        for(int j=1; j<=h; j++) {
            sum[j][i] = sum[j-1][i]+sum[j][i];
        }
    }
    int q;
    cin >> q;
    for(int i=0; i<q; i++){
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        int ans = sum[c][d] + sum[a-1][b-1] - sum[a-1][d] - sum[c][b-1];
        cout << ans << endl;
    }
}