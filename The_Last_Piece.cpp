#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n = s.size();

        long long x = 1;
        // case 1
        if(s[n-1] == 'L'){
            cout<<-1<<endl;
            continue;
        }

        // case 2
        for(int i=n-1; i>=0; i--){
            if(s[i] == 'S'){
                x = (2*x+1);
            }
            else{
                x++;
            }
        }
        cout<<x<<endl;
    }
    return 0;
}