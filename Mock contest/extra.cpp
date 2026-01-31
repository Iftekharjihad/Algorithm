#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int n;
    cin >> n;
    vector<long long int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    long long int target;
    cin >> target;
    int flag = 0;

    for(int i = 0; i < n; i++){
        if(v[i] == target){
            flag = i;
            break;
        }
    }

    if(flag != 0)
       cout << flag << endl;
    else
       cout << "-1" << endl;
    
    return 0;
}