#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        // int cnt = 0;
        // while(n){
        //     cnt += (n&1);
        //     n = n>>1;
        // }
        // if(cnt == 1){
        //     cout<<"NO"<<endl;
        // }
        // else{
        //     cout<<"YES"<<endl;
        // }

        int bits = 0;
        for(int i=0; i<=47; i++){
            if(n & (1LL<<i)) bits++;
        }
        if(bits > 1){
            cout<<"YES"<<endl;
        }
        else cout<<"NO"<<endl;
    }
    return 0;
}