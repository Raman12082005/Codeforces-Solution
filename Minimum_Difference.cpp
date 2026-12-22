#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n, s;
        cin>>n>>s;

        long long a = n*(n+1)/2;
        // case 1
        if(s < a){
            cout<<-1<<endl;
            continue;
        }

        // case 2
        long long q = n*(n-1)/2;
        long long d = (s-q)%n;
        long long x = (s - q - d)/n;
        vector<long long> arr;
        for(int i=0; i<=n; i++){
            if(i==n-d){
                continue;
            }
            arr.push_back(x+i);
        }
        for(auto val : arr){
            cout<<val<<" ";
        }
        cout<<endl;
    }
    return 0;
}