#include<bits/stdc++.h>
using namespace std;

int main(){
    
    string s;
    cin >> s;
    map<char,int> mp;
    int length = s.size();
    for(int i = 0; i < length; i++){
        int index = s[i] - 97;
        mp[index]++;
    }
    char flag = '0';
    for(int i = 0; i < 26; i++){
        if(mp[i] == 0){
            flag = i + 97;
            break;
        }
    }
    if(flag == '0')
       cout << "None" << endl;
    else
       cout << flag << endl;
    
    return 0;
}