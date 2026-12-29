#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n, m, x, y;
        cin>>n>>m>>x>>y;

        if(x == 1 || y == 1 || x == n || y == m){
            cout<<"Alice"<<endl;
            continue;
        }

        int totalcell = n*m;
        int diff = totalcell - 9;

        if(diff%2 == 0){
            cout<<"Bob"<<endl;
            continue;
        }
        cout<<"Alice"<<endl;
    }
    return 0;
}