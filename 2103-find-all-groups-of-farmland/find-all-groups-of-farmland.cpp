class Solution {
public:
    bool isSafe(int x, int y , int m , int n){
        return x >=0 && x < m && y>=0 && y<n;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        int m = land.size();
        int n = land[0].size();
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1 && !vis[i][j]){
                    pair<int,int> s , e= {i,j};
                    queue<pair<int,int>>q;
                    q.push({i,j});
                    vis[i][j] = true;
                    while(!q.empty()){
                        auto top = q.front();
                        q.pop();
                        int x = top.first;
                        int y = top.second;
                        e = {x,y};
                        if(isSafe(x,y+1,m,n) && land[x][y+1]==1 && !vis[x][y+1]){
                            q.push({x,y+1});
                            vis[x][y+1] = true;
                        }
                        if(isSafe(x+1,y,m,n) && land[x+1][y]==1 && !vis[x+1][y]){
                            q.push({x+1,y});
                            vis[x+1][y] = true;
                        }
                    }
                    ans.push_back({i,j,e.first,e.second});
                }
            }
        }
        return ans;
    }
};