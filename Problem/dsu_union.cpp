#include<bits/stdc++.h>
using namespace std;
int par[1005];
int dis[1005];

int find(int node){
    if(par[node] == -1){
        return node;
    }
    int leader = find(par[node]);
    par[node] = node;
    return leader;
}

void dsu_union(int node1,int node2){
    
}

int main(){
    
    int n,e;
    cin >> n >> e;
    memset(par,-1,sizeof(par));
    while(e--){
        int a,b;
        cin >> a >> b;

    }
    
    return 0;
}