#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, q;
    cin>>n>>q;
    vector<int> prices(n);
    for(int i=0; i<n; i++) cin>>prices[i];
    sort(prices.begin(), prices.end(), greater<int>());
    vector<long long> sum(n);
    sum[0] = prices[0];
    for(int i=1; i<n; i++) sum[i] = sum[i-1] + prices[i];

    for(int i=0; i<q; i++){
        int x, y;
        cin>>x>>y;
        int end = x-1;
        if(y == x){
            cout<<sum[end]<<endl;
            continue;
        }
        int start = end - y;
        cout<<sum[end] - sum[start]<<endl;
    }
    return 0;
}