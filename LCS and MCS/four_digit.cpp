#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int n;
    cin >> n;
    string s = to_string(n);

    int length = s.size();

    if(length == 0)
        cout << "0000" << endl;
    else if(length == 1)
        cout << "000" << s << endl;
    else if(length == 2)
        cout << "00" << s << endl;
    else if(length == 3)
        cout << "0" << s << endl;
    else
        cout << s << endl;
    
    return 0;
}