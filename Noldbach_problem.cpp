#include<bits/stdc++.h>
using namespace std;
bool isPrime(int n){
    if(n < 2) return false;
    
    for(int i=2; i*i<=n; i++){
        if(n%i == 0) return false;
    }
    return true;
}
vector<int> helper(int n){
    vector<int> res;
    for(int i=2; i<=n; i++){
        if(isPrime(i)){
            res.push_back(i);
        }
    }
    return res;
}
int main(){
    int n, k;
    cin>>n>>k;

    vector<int> primes = helper(n);
    vector<int> sums;
    for(int i=0; i+1<primes.size(); i++){
        int val = primes[i] + primes[i+1] + 1;
        sums.push_back(val);
    }
    
    int cnt = 0;
    for(auto it : sums){
        // if val is prime
        if(it <= n && isPrime(it)) cnt++;
    }
    if(cnt >= k) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    return 0;
}