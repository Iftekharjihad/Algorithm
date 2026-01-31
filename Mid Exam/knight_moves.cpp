#include<bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
vector<pair<int,int>> d = {{-2,-1},{-1,-2},{1,-2},{2,-1},{2,1},{1,2},{-1,2},{-2,1}}; 
int n,m;

bool valid(int i,int j){
    if(i < 0 || i >= n || j < 0 || j >= m)
       return false;
    return true;
}

int bfs(int si, int sj, int di, int dj){
    queue<pair<int,int>> q;
    q.push({si,sj});
    vis[si][sj] = true;
    int step = 0;
    while(!q.empty()){
        int size = q.size();
        while(size--){
            pair<int,int> par = q.front();
            q.pop();
        int par_ci = par.first;
        int par_cj = par.second;
           if(par_ci == di && par_cj == dj){
             return step;
           }
        for(int i = 0; i < 8; i++){
            int ci = par_ci + d[i].first;
            int cj = par_cj + d[i].second;
            if(valid(ci,cj) && !vis[ci][cj]){
                vis[ci][cj] = true;
                q.push({ci,cj});
            }
        }
        }
        step++;
    }
    return -1;
}

int main(){
    
    int t;
    cin >> t;
    while(t--){
    cin >> n >> m;
    int ki,kj,qi,qj;
    cin >> ki >> kj >> qi >> qj;
    
    memset(vis,false,sizeof(vis));

    cout << bfs(ki,kj,qi,qj) << endl;

    }
    
    return 0;
}