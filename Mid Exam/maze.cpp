#include<bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
pair<int,int> parent[1005][1005];
int n,m;
vector<pair<int,int>> d = {{0,1},{0,-1},{-1,0},{1,0}};

bool valid(int i,int j){
    if(i < 0 || i >= n || j < 0 || j >= m)
       return false;
    return true;
}

void bfs(int si,int sj){
    queue<pair<int,int>> q;
    q.push({si,sj});
    vis[si][sj] = true;

    pair<int,int> dest = {-1,-1};

    while(!q.empty()){
        pair<int,int> par = q.front();
        q.pop();
        int par_si = par.first;
        int par_sj = par.second;

        if(grid[par_si][par_sj] == 'D'){
            dest = {par_si,par_sj};
            break;
        }
        for(int i = 0; i < 4; i++){
            int ci = par_si + d[i].first;
            int cj = par_sj + d[i].second;
            if(valid(ci,cj) && !vis[ci][cj] && (grid[ci][cj] == '.' || grid[ci][cj] == 'D')){
                vis[ci][cj] = true;
                parent[ci][cj] = {par_si,par_sj};
                q.push({ci,cj});
            }
        }
    }
    if(dest.first == -1)
       return;
    int x = dest.first, y = dest.second;
    while(grid[x][y] != 'R'){
        if(grid[x][y] != 'D')
            grid[x][y] = 'X';
        
        int newx = parent[x][y].first;
        int newy = parent[x][y].second;
        x = newx;
        y = newy;
    }
    
}

int main(){
    
    cin >> n >> m;
    int si,sj;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> grid[i][j];
            if(grid[i][j] == 'R'){
                si = i;
                sj = j;
            }
        }
    }
    memset(vis,false,sizeof(vis));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            parent[i][j] = {-1,-1};
        }
    }

    bfs(si,sj);

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cout << grid[i][j];
        }
        cout << endl;
    }
    
    
    return 0;
}