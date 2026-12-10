#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> arr(n, -1);
    int remaining = 0;
    for(int i=0; i<n; i++){
        cin>>arr[i];
        remaining += arr[i];
    }
    sort(arr.begin(), arr.end());

    int coins = 0;
    int myamount = 0;
    for(int i=n-1; i>=0; i--){
        myamount += arr[i];
        coins++;
        remaining -= arr[i];

        if(myamount > remaining) break;
    }
    cout<<coins<<endl;
    return 0;
}