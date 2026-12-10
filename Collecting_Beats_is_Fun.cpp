#include<bits/stdc++.h>
using namespace std;
int main(){
    int k;
    cin>>k;
    vector<int> freq(10, 0);
    for(int i=0; i<16; i++){
        char x;
        cin>>x;
        if(x != '.') freq[x-'0']++;
    }
    for(int i=1; i<10; i++){
        if(freq[i] > 2*k){
            cout<<"NO"<<endl;
            return 0;
        }
    }
    cout<<"YES"<<endl;
    return 0;
}