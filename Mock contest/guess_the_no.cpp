#include<bits/stdc++.h>
using namespace std;
long long int t;
int dp[1000005];

bool guess(long long int n){
    if(n == t)
       return true;
    if(n > t)
       return false;
    if(dp[n] != -1)
       return dp[n];
    bool result = guess(n + 3) || guess(n + 4);
    return (dp[n] = result);
}

int main(){
    
    cin >> t;
    memset(dp,-1,sizeof(dp));
    if(guess(0))
       cout << "YES" << endl;
    else 
       cout << "NO" << endl;
    
    return 0;
}