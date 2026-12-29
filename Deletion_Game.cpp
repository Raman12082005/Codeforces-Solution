#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n, -1);
        vector<int> res;
        for(int i=0; i<n; i++){
            cin>>arr[i];
            res.push_back(arr[i]*2);
        }

        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                res.push_back(arr[i] + arr[j]);
            }
        }

        int cnt = 0;
        for(int i=0; i<n; i++){
            if(find(res.begin(), res.end(), arr[i]) == res.end()) cnt++;
        }
        cout<<n-cnt<<endl;
    }
    return 0;
}