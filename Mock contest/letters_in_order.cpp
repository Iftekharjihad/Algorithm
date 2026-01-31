#include<bits/stdc++.h>
using namespace std;

int main(){
    
    string s;
    cin >> s;
    set<char> st;
    for(int i = 0; i < s.size(); i++){
        st.insert(s[i]);
    }

    for(auto it = st.begin(); it != st.end(); it++){
        cout << *it;
    }
    
    return 0;
}