#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int n;
    cin >> n;
    map<long long int,long long int> mp;
    vector<long long int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
        mp[i]++;
    }
    long long int target;
    cin >> target;
    int result = 0;
    
    for(int i = 0; i < n; i++){
        if(mp[target] == 1){
            result = i;
            break;
        }
    }
    
    return 0;
}