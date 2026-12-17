#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n, f, a, b;
        cin>>n>>f>>a>>b;
        vector<int> arr(n);
        for(int i=0; i<n; i++) cin>>arr[i];

        int first = 0;
        for(int i=0; i<n; i++){
            long long diff = arr[i] - first;
            if(b <= diff*a){
                f -= b;
            }
            else{
                f -= (diff*a);
            }
            if(f <= 0) break;

            first = arr[i];
        }
        if(f <= 0){
            cout<<"NO"<<endl;
            continue;
        }
        cout<<"YES"<<endl;
    }
    return 0;
}