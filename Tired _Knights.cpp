#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n, -1);
        for(int i=0; i<n; i++) cin>>arr[i];

        vector<vector<int>> dp(n, vector<int>(n, INT_MIN));
        // base case
        for(int i=0;i<n; i++) dp[i][i] = arr[i];
        
        for(int len = 2; len<=n; len++){
            for(int i=0; i+len<=n; i++){

                int j = i+len-1;
                for(int k=i; k<j; k++){
                    int val = max(dp[i][k], dp[k+1][j])-1;
                    dp[i][j] = max(dp[i][j], val);
                }
            }
        }
        cout<<dp[0][n-1]<<endl;
    }
    return 0;
}