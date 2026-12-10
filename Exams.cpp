#include<bits/stdc++.h>
using namespace std;
int main(){
    int exams, k;
    cin>>exams>>k;

    int diff = k - 2*exams;
    if(diff <= 0){
        cout<<exams<<endl;
        return 0;
    }
    if(diff >= exams){
        cout<<0<<endl;
        return 0;
    }
    cout<<exams - diff<<endl;
    return 0;
}