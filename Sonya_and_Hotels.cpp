#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, d;
    cin>>n>>d;

    long long ans = 2;
    vector<int> arr(n, -1);
    for(int i=0; i<n; i++) cin>>arr[i];

    for(int i=0; i<n-1; i++){
        if(arr[i+1] - arr[i] == 2*d) ans++;
        else if(arr[i+1] - arr[i] > 2*d) ans+=2;
    }
    cout<<ans<<endl;
    return 0;
}