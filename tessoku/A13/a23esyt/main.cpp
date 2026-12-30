#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int n;
    long long k;
    cin >> n >> k;
    long long a[100001];
    for(int i=0; i<n; i++) cin >> a[i];
    long long sum=0;
    for(int i=0; i<n-1; i++){
        for(int j=n-1; j>=i; j--){
            if(abs(a[i]-a[j])<=k){
                sum+=j-i;
                break;
            }
        }
    }
    cout << sum;
}