#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n, m, a;
    cin>>n>>m>>a;

    long long b = (n+a-1)/a;
    long long l = (m+a-1)/a;
    cout<<b*l<<endl;
    return 0;
}