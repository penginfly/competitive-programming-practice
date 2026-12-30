//A13を二分探索で
#include<iostream>
#include<algorithm>
using namespace std;
int A[100001],R[100001],n;
long long k;

//二分探索でtを見つける
int find_t(int l, int r,long long x){
    if(l==r) return l;
    int m=(l+r+1)/2; //mを右半分に含めるため天井関数にする
    if(A[m]<=x+k) return find_t(m,r,x); //mも含めて右を探索
    else return find_t(l,m-1,x);
}

int main(){
    cin >> n >> k;
    long long sum=0;
    for(int i=1; i<=n; i++){
        cin >> A[i];
    }
    for(int i=1; i<=n-1; i++){
        R[i]=find_t(1,n,A[i]);
        sum+=R[i]-i;
    }
    cout << sum;
}