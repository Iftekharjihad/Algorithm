#include<bits/stdc++.h>
using namespace std;

int maxball(vector<long long int> &v){
    set<long long int> s;
    int sum = 0;
    for(auto count : v){
        while(count > 0 && s.count(count)){
            count--;
        }
        if(count > 0){
            s.insert(count);
            sum += count;
        }
    }
    return sum;
}

int main(){
    
    int n;
    cin >> n;
    set<long long int> s;
    vector<long long int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }

    cout << maxball(v) << endl;
    return 0;
}