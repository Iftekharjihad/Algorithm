#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int n,q;
    cin >> n >> q;
    vector<long long> v(n+1,0);
    vector<long long> v1(n+1,0);

    for(int i = 1; i <= n; i++){
        cin >> v[i];
        v1[i] = v1[i-1] + v[i];
    }

    while(q--){
        int a,b;
        cin >> a >> b;
        long long sum;
        sum = v1[b] - v1[a-1];
        cout << sum << endl;
    }
    
    return 0;
}