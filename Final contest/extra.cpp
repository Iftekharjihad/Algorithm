#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int n,q;
    cin >> n >> q;
    vector<int> v(n);
    int curr_val = 3;
    for(int i = 0; i < n; i += 3){
        v[i] = curr_val;
        v[i+1] = curr_val;
        v[i+2] = curr_val;
        curr_val += 3;
    }
    while(q--){
        int l,r;
        cin >> l >> r;
        long long int sum = 0;
        for(int i = l - 1; i < r; i++){
            sum += v[i];
        }
        cout << sum << endl;
    }
    
    return 0;
}
