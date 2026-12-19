class Solution {
public:
vector<vector<int>> adj={{0,1},{1,0},{-1,0},{0,-1}};
void dfs1(vector<vector<int>>& grid,int r,int c,int i,int j,int island){
        grid[i][j]=island;
        for(int l=0;l<4;l++){
            int ar=i+adj[l][0];
            int ac=j+adj[l][1];
            if(ar>=0 && ac>=0 && ar<r && ac<r && grid[ar][ac]==1){
                dfs1(grid,r,c,ar,ac,island);
            }
        }
    }
    int largestIsland(vector<vector<int>>& grid) {
    int r=grid.size();
        int c=grid[0].size();
        int island=1;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]==1){
                    island++;
                    dfs1(grid,r,c,i,j,island);
                }
            }
        }
        vector<int> ilen(island+1,0);
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]>0){
                ilen[grid[i][j]]++;}
            }
        }
        auto m=max_element(ilen.begin(),ilen.end());
        int maxisland=*m,sum;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]==0){
                    set<int> myset;
                    sum=0;
                    for(int l=0;l<4;l++){
                        int ar=i+adj[l][0];
                        int ac=j+adj[l][1];
                        if(ar>=0 && ar<r && ac>=0 && ac<c && grid[ar][ac]>1){
                            myset.insert(grid[ar][ac]);
                        }
                    }
                    for(int a:myset){
                        sum+=ilen[a];
                    }
                    maxisland=max(maxisland,sum+1);
                }
            }
        }
       return maxisland;   
    }
};