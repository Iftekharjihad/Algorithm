#include<bits/stdc++.h>
using namespace std;

int main(){
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;
    map<int,int> mp;
    int value = -1;
    int cnt = 0;

    while(q--){
        int x;
        cin >> x;
        if(x == 1){
            long long int val;
            cin >> val;
            mp[val]++;
            int count = mp[val];
            if(count > cnt || (count == cnt && val > value)){
                value = val;
                cnt = count;
            }
        }
        else if(x == 2){
            if(mp.empty()){
                cout << "empty" << endl;
            }
            else{
                cout << value << endl;
                int count2 = mp[value];
                int rmv_count = count2 / 2;
                mp[value] -= rmv_count;

                if(mp[value] == 0){
                    mp.erase(value);
                    value = -1;
                    cnt = 0;
                    for(auto par : mp){
                        if(par.second > cnt || (par.second == cnt && par.first > value)){
                            value = par.first;
                            cnt = par.second;
                        }
                    }
                }
            }
        }
    }
    
    return 0;
}