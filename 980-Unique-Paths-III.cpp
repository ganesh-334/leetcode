class Solution {
public:
    vector<vector<int>> dir={{0,-1},{-1,0},{0,1},{1,0}};
    void dfs(int r,int c,int steps,int& ans,int R,int C,vector<vector<int>>& grid,int empty){
        if((steps-1)==empty && grid[r][c]==2){
            ans++;
            return;
        }
        int t=grid[r][c];
        grid[r][c]=-1;
        for(int i=0;i<4;i++){
            int ar=r+dir[i][0];
            int ac=c+dir[i][1];
            if(ar>=0 && ac>=0 && ar<R && ac<C && grid[ar][ac]!=-1){
                dfs(ar,ac,steps+1,ans,R,C,grid,empty);
            }
        }
        grid[r][c]=t;
    }
    int uniquePathsIII(vector<vector<int>>& grid) {
        int R=grid.size();
        int C=grid[0].size();
        int sr,sc,empty=0;
        for(int i=0;i<R;i++){
            for(int j=0;j<C;j++){
                if(grid[i][j]==1){
                    sr=i;
                    sc=j;
                }
                if(grid[i][j]==0) empty++;
            }
        }
        int ans=0;
        dfs(sr,sc,0,ans,R,C,grid,empty);
        return ans;
    }
};