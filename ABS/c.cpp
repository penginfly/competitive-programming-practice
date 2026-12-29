#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    int ans=0;
    for(char a : s) {
        if(a == '1') ans++;
    }
    cout << ans << endl;
}