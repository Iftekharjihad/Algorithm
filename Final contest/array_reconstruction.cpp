#include<bits/stdc++.h>
using namespace std;

int main(){
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        long long int n;
        cin >> n;
        long long int current_sum = 0;
        for(int i = 0; i < n - 2; i++){
            long long int x;
            cin >> x;
            current_sum += x;
        }
        long long int sum;
        cin >> sum;

        long long int miss_sum = sum - current_sum;

        if(miss_sum < 0){
            cout << "0" << endl;
        }
        else{
            cout << miss_sum + 1 << endl;
        }
    }
    
    return 0;
}