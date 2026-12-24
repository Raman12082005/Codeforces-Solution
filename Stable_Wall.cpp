#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n, m;
        cin>>n>>m;
        vector<string> arr(n);

        for(int i=0; i<n; i++) cin>>arr[i];

        sort(arr.begin(), arr.end(), [](string& a, string& b){
            return count(a.begin(), a.end(), '#') < count(b.begin(), b.end(), '#');
        });

        bool ispossible = true;
        for(int i=0; i<n-1; i++){
            for(int j=0; j<m; j++){
                
                if(arr[i][j] == '#' && arr[i+1][j] == '.'){
                    ispossible = false;
                    break;
                }
            }
            if(!ispossible) break;
        }

       cout<<(ispossible ? "YES" : "NO")<<endl;
    }
    return 0;
}