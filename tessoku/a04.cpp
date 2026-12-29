#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> n_binary(10, 0);
    int i=0;
    while(true){
        n_binary[i] = n%2;
        n /= 2;
        if(n==0){
            break;
        }
        i++;
    }
    for(int i=9; i>=0; i--) {
        cout << n_binary[i];
    }
    cout << endl;
}