#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int n,k,l;
        cin >> n >> k >> l;
        vector<int> v;
        while(n--){
            int x,y;
            cin >> x >> y;
            if(y == l){
                v.push_back(x);
            }
        }
        if(v.size() < k)
            cout << -1 << endl;
        else{
            sort(v.rbegin(),v.rend());
        int sum = 0;
          for(int i = 0; i < k; i++){
            sum += v[i];
          }
          cout << sum << endl;
        }
    }
    
    return 0;
}