#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> even, odd;
        for(int i=0; i<n; i++){
            int x;
            cin>>x;
            if(x%2 == 0) even.push_back(x);
            else odd.push_back(x);
        }

        sort(even.begin(), even.end(), greater<int>());
        sort(odd.begin(), odd.end(), greater<int>());
        int e = even.size(), o = odd.size();
        int count = 0;
        count += (n-1)*n/2;
        count -= (o-1)*o/2;
        for(int i=0; i<o; i++){
            for(int j=i+1; j<o; j++){
                if(__gcd(odd[i], odd[j]) > 1) count++;
            }
        }
        cout<<count<<endl;
    }
    return 0;
}