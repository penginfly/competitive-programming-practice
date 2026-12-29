#include<iostream>
using namespace std;
int a[100001];

//二分探索のアルゴリズム（分割統治）
int bin_search(int l, int r, int x){
    int m=(l+r)/2;
    if(x==a[m]) return m;
    if(x<a[m]) return bin_search(l,m-1,x);
    else return bin_search(m+1,r,x);
}

int main(){
    int n,x;
    cin >> n >> x;
    for(int i=0; i<n; i++) cin >> a[i];
    cout << bin_search(0, n-1, x)+1;
}