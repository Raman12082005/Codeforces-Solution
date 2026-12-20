#include<bits/stdc++.h>
using namespace std;
int main(){
    long long s, n;
    cin>>s>>n;
    vector<pair<int, int>> arr;
    for(int i=0; i<n; i++){
        int x, y;
        cin>>x>>y;
        arr.push_back({x, y});
    }
    sort(arr.begin(), arr.end(), [](pair<int, int>&a, pair<int, int>& b){
        return a.first < b.first;
    });

    bool ispossible = true;
    for(int i=0; i<n; i++){
        if(s <= arr[i].first){
            ispossible = false;
            break;
        }

        s += arr[i].second;
    }

    if(!ispossible){
        cout<<"NO"<<endl;
        return 0;
    }
    cout<<"YES"<<endl;
    return 0;
}