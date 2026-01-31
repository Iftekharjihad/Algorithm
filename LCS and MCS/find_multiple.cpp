#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int a,b,c;
    int mul = 1;
    int flag = 0;
    cin >> a >> b >> c;
    while(c <= b){
        if(c >= a && c <= b){
            flag = c;
            break;
        }
        mul++;
        c = c * mul;
    }

    if(flag == 0)
       cout << "-1" << endl;
    else
       cout << flag << endl;
    
    return 0;
}