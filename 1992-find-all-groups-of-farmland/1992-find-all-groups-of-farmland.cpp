class Solution {
public:
    int n,m;
    pair<int,int> dfs(vector<vector<int>>&land, vector<vector<int>>&visited,int i,int j){
        int sum=i+j;pair<int,int> p={i,j};
        if(j+1<m && visited[i][j+1] == 0 && land[i][j+1]!=0){
            visited[i][j+1]=1;
            pair<int,int> right=dfs(land,visited,i,j+1);
            if(right.first+right.second > sum){
                sum=right.first+right.second;p=right;
            }
        }
        if(i+1<n && visited[i+1][j] == 0 && land[i+1][j]!=0){
            visited[i+1][j]=1;
            pair<int,int> down=dfs(land,visited,i+1,j);
            if(down.first+down.second > sum){
                return down;
            }
        }
        return p;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n=land.size(),m=land[0].size();
        vector<vector<int>>visited(n,vector<int>(m,0)),ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(visited[i][j] == 0 && land[i][j]==1){
                    visited[i][j]=1;
                    pair<int,int> p=dfs(land,visited,i,j);
                    ans.push_back({i,j,p.first,p.second});
                }
            }
        }
        return ans;
    }
};