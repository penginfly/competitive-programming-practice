#include<iostream>
#include<algorithm>
using namespace std;
int a[100001];
long long n;

//t秒後の印刷枚数
long long count(long long t){
    long long sum=0;
    for(int i=1;i<=n;i++){
        sum+=t/a[i];
    }
    return sum;
}

//二分探索のアルゴリズム（分割統治）
long long bin_search(long long l, long long r, long long x){
    if(l==r) return l;
    long long m=(l+r)/2;
    if(x<=count(m)) return bin_search(l,m,x); //mも含めて左を探索
    else return bin_search(m+1,r,x);
}

int main(){
    long long k;
    cin >> n >> k;
    for(int i=1; i<=n; i++) cin >> a[i];
    long long min=*min_element(a+1,a+n+1); //最小印刷時間。経過時間何秒まで考えるか→最小印刷時間×K秒まで考えれば確実
    cout << bin_search(1,min*k,k);
}