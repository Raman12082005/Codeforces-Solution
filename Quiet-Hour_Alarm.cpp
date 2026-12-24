#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a, d, l, r, k;
        cin>>a>>d>>l>>r>>k;

        int start = a;
        int rings = 0;
        while(rings < k){
            if(start >= l && start <= r){
                start = r + 1;
            }

            rings++;
            if(rings == k){
                cout<<start<<endl;
                break;
            }
            start += d;
        }
    }
    return 0;
}