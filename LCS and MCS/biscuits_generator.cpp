#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int n;
    cin >> n;
    long long x;
    cin >> x;
    vector<long long> v;
    for(int i = 0; i < n; i++){
        long long value;
        cin >> value;
        if(value != x){
            v.push_back(value);
        }
    }
    
    for(auto val : v)
       cout << val << " ";
    
    return 0;
}