#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;

    int spectator = 3;
    int winner;
    for(int i=0; i<n; i++){
        cin>>winner;

        if(winner == spectator){
            cout<<"NO"<<endl;
            return 0;
        }

        spectator = 6 - winner - spectator;
    }
    cout<<"YES"<<endl;
    return 0;
}