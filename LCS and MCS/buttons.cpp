#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int a,b;
    cin >> a >> b;
    int sum = 0;
    int op1 = max(a,b);
    int op2 = min(a,b);
    sum += op1;

    if((op1-1) < op2)
       sum += op2;
    else
       sum += op1-1;

    cout << sum << endl;
    
    return 0;
}