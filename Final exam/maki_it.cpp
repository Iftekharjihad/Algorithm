#include<bits/stdc++.h>
using namespace std;
int dp[100005];

bool make_it(int n){
    if(n == 1)
       return true;
    if(n < 1)
       return false;
    if(dp[n] != -1)
       return dp[n];
    bool result = ((n % 2 == 0 && make_it(n/2)) || make_it(n-3));
    return (dp[n] = result);
}

int main(){
    
    int t;
    cin >> t;
    while(t--){
        memset(dp,-1,sizeof(dp));
        int n;
        cin >> n;
        if(make_it(n))
           cout << "YES" << endl;
        else 
           cout << "NO" << endl;
    }
    
    return 0;
}