#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        long long int h[n];
        vector<int> result;
        for(int i = 0; i < n; i++){
            cin >> h[i];
        }
        long long int maximum = h[0];
        int index1,index2;
        for(int i = 0; i < n; i++){
            if(h[i] >= maximum){
                maximum = h[i];
                index1 = i;
            }
        }
        result.push_back(index1);
        h[index1] = 0;
        long long int maximum2 = h[0];
        for(int i = 0; i < n; i++){
            if(h[i] >= maximum2){
                maximum2 = h[i];
                index2 = i;
            }
        }
        result.push_back(index2);
        sort(result.begin(),result.end());
        for(int x : result){
            cout << x << " ";
        }
        cout << endl;
    }
    
    return 0;
}