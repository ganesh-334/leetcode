class Solution {
public:
    int gci(int row,int col,int C){
        return row*C+col+1;
    }
    int fnd(vector<int>& ldr,int node){
        if(ldr[node]!=node){
            ldr[node]=fnd(ldr,ldr[node]);
        }
        return ldr[node];
    }
    void join(vector<int>& ldr,int lt,int rt){
        ldr[fnd(ldr,rt)]=fnd(ldr,lt);
    }
    int latestDayToCross(int R, int C, vector<vector<int>>& cells) {
        int days=0;
        vector<int> ldr(R*C+2);
        vector<vector<int>> diff={{-1,-1},{-1,0},{-1,1},{0,1},{1,1},{1,0},{1,-1},{0,-1}};
        for(int i=0;i<R*C+2;i++) ldr[i]=i;
        vector<bool> water(R*C+2,false);
        for(vector<int> cell:cells){
            int row=cell[0]-1;
            int col=cell[1]-1; 
            water[gci(row,col,C)]=true;
            for(int i=0;i<8;i++){
                int ar=row+diff[i][0];
                int ac=col+diff[i][1];
                if(ar>=0 && ar<R && ac>=0 && ac<C && (water[gci(ar,ac,C)]==true)){
                    join(ldr,gci(row,col,C),gci(ar,ac,C));
                }
            }
                if(col==0){
                    join(ldr,0,gci(row,col,C));
                }
                else if(col==C-1){
                    join(ldr,R*C+1,gci(row,col,C));
                }
                
            if(fnd(ldr,0)==fnd(ldr,R*C+1)){
                    break;
                }
            days++;
        }
        return days;
    }
};
