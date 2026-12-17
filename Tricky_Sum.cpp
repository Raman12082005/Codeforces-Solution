#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        long long sum = 1LL * n * (n+1)/2;

        long long pow = 1;
        while(pow <= n){
            sum -= 2* pow;
            pow *= 2;
        }
        cout<<sum<<endl;
    }
    return 0;
}