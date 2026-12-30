#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> a(n+2);
    for(int i=1; i<=n; i++) cin >> a[i];
    vector<int> a_max_left(n+2);
    vector<int> a_max_right(n+2);
    for(int i=1; i<=n; i++){
        if(a_max_left[i-1]<a[i]){
            a_max_left[i] = a[i]; 
        } else {
            a_max_left[i] = a_max_left[i-1];
        }
    }
    for(int i=n; i>=1; i--){
        if(a_max_right[i+1]<a[i]){
            a_max_right[i] = a[i]; 
        } else {
            a_max_right[i] = a_max_right[i+1];
        }
    }
    int d;
    cin >> d;
    for(int i=0; i<d; i++) {
        int l, r;
        cin >> l >> r;
        if(a_max_left[l-1] < a_max_right[r+1]) cout << a_max_right[r+1] << endl;
        else cout << a_max_left[l-1] << endl;
    }
}