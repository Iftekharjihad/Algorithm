#include<bits/stdc++.h>
using namespace std;

class Edge{
    public:
    long long int a,b,c;
    Edge(long long int a,long long int b,long long int c){
        this->a = a;
        this->b = b;
        this->c = c;
    }
};
long long int dis[1005];
long long int n,e;
vector<Edge> edge_list;
bool cycle = false;

void bellman_ford(){
    for(int i = 1; i < n; i++){
        for(auto ed : edge_list){
            int a,b,c;
            a = ed.a;
            b = ed.b;
            c = ed.c;
            if(dis[a] != LLONG_MAX && dis[a] + c < dis[b]){
                dis[b] = dis[a] + c;
            }
        }
    }
    for(auto ed : edge_list){
        int a,b,c;
        a = ed.a;
        b = ed.b;
        c = ed.c;
        if(dis[a] != LLONG_MAX && dis[a] + c < dis[b]){
            cycle = true;
            break;
        }
    }
}

int main(){
    
    cin >> n >> e;
    while(e--){
        long long int a,b,c;
        cin >> a >> b >> c;
        edge_list.push_back(Edge(a,b,c));
    }
    for(int i = 1; i <= n; i++)
        dis[i] = LLONG_MAX;
    int s,t;
    cin >> s >> t;

    dis[s] = 0;
    bellman_ford();

    while(t--){
        long long int d;
        cin >> d;
        if(cycle){
            cout << "Negative Cycle Detected" << endl;
            break;
        }
        else{
            if(dis[d] == LLONG_MAX){
                cout << "Not Possible" << endl;
            }
            else{
                cout << dis[d] << endl;
            }
        }
    }
    
    return 0;
}