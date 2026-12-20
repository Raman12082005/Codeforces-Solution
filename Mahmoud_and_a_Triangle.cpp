#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> arr(n, -1);
    for(int i=0; i<n; i++) cin>>arr[i];

    sort(arr.begin(), arr.end());
    bool ispossible = false;
    for(int i=0; i<n-2; i++){
        if(arr[i] + arr[i+1] > arr[i+2]){
            ispossible = true;
            break;
        }
    }
    if(ispossible){
        cout<<"Yes";
        return 0;
    }
    cout<<"NO";
    return 0;
}