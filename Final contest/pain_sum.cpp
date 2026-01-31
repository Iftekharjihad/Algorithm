#include<bits/stdc++.h>
using namespace std;

int main(){
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;
    vector<long long int> v;
    for(int i = 1; i <= n / 3; i++){
        for(int j = 0; j < 3; j++){
            v.push_back(i);
        }
    }
    while(q--){
        int l,r;
        cin >> l >> r;
        long long sum = 0;
        for(int i = l - 1; i < r; i++){
            sum += v[i];
        }
        cout << sum << endl;
    }
    
    return 0;
}