#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n, k;
        cin>>n>>k;

        if(k == 0){
            cout<<-1<<endl;
            continue;
        }
        if(k == 1){
            cout<<0<<endl;
            continue;
        }

        vector<int> a(n);
        for(int i=0; i<n; i++){
            cin>>a[i];
        }

        vector<vector<int>> groups;
        groups.push_back(a);
        int ans = 0;

        for(int bit = 19; bit>=0; bit--){
            vector<vector<int>> nextGroups;

            for(auto &group : groups){
                vector<int> one, zero;

                for(int num : group){
                    if(num & (1<<bit)){
                        one.push_back(num);
                    }
                    else{
                        zero.push_back(num);
                    }
                }

                if(zero.size() >= k){
                    nextGroups.push_back(zero);
                }

                if(one.size() >= k){
                    nextGroups.push_back(one);
                }
            }

            if(nextGroups.empty()){
                ans |= (1<<bit);
            }
            else{
                groups = nextGroups;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}