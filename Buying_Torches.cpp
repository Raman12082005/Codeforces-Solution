#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int x, y, k;
        cin>>x>>y>>k;

        long long need = 1LL*k*(y+1)-1;

        cout<<(need+x-2)/(x-1) + k<<endl;
    }
    return 0;
}