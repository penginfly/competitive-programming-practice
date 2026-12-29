#include <iostream>
#include <vector>
using namespace std;

int main(){
    int h, w, n;
    cin >> h >> w >> n;
    vector<vector<int>> z(h+2, vector<int>(w+2));
    for(int i=0; i<n; i++) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        z[a][b]++;
        z[c+1][d+1]++;
        z[c+1][b]--;
        z[a][d+1]--;
    }
    vector<vector<int>> sum(h+1, vector<int>(w+1));
    for(int i=1; i<=h; i++) {
        for(int j=1; j<=w; j++) {
            sum[i][j] = sum[i][j-1]+z[i][j];
        }
    }
    for(int i=1; i<=w; i++) {
        for(int j=1; j<=h; j++) {
            sum[j][i] = sum[j-1][i]+sum[j][i];
        }
    }
    for(int i=1; i<=h; i++) {
        for(int j=1; j<=w; j++) {
            cout << sum[i][j] << " ";
        }
        cout << endl;
    }
}