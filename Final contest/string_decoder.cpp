#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); 
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        int length = s.size();
        string s2 = "";
        for(int i = 0; i < length; i+=2){
            char letter = s[i];
            int num = s[i + 1] - '0';
            s2.append(num,letter);
        }
        cout << s2 << endl;
    }
    
    return 0;
}