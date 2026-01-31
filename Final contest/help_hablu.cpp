#include<bits/stdc++.h>
using namespace std;

void count(){
    string s1,s2;
    cin >> s1 >> s2;
    int x = s1.size();
    int y = s2.size();
    vector<vector<long long int>> dp(x+1, vector<long long int>(y+1,0));

    for(int i = 0; i <= x; ++i){
        dp[i][0] = 1;
    }
    for(int i = 1; i <= x; ++i){
        for(int j = 1; j <= y; ++j){
            if(s1[i-1] == s2[j-1]){
                dp[i][j] = dp[i-1][j-1] + dp[i-1][j];
            }
            else{
                dp[i][j] = dp[i-1][j];
            }
        }
    }
    cout << dp[x][y] << endl;
}

int main(){
    
    int t;
    cin >> t;
    while(t--){
        count();
    }
    
    return 0;
}