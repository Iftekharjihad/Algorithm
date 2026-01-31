#include<bits/stdc++.h>
using namespace std;
int val[1005][1005];
int dp[1005][1005];

int maximum_sum(int i,int j,int n,int m){
    if(i == n-1 && j == m-1)
       return val[i][j];
    if(i >= n || j >= m)
       return 0;
    if(dp[i][j] != -1)
       return dp[i][j];
    int op1 = maximum_sum(i,j+1,n,m) + val[i][j];
    int op2 = maximum_sum(i+1,j,n,m) + val[i][j];
    return dp[i][j] = max(op1,op2);
}

int main(){
    
    int n,m;
    cin >> n >> m;
    for(int i = 0; i < n; i++)
       for(int j = 0; j < m; j++)
          cin >> val[i][j];
    
    for(int i = 0; i < n; i++)
       for(int j = 0; j < m; j++)
          dp[i][j] = -1;

    cout << maximum_sum(0,0,n,m) << endl;
    
    return 0;
}