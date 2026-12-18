class Solution {
public:
    int trap(vector<int>& height) {
        int lt=0,rt=height.size()-1;
        long long int count=0;
        int lm=0,rm=0;
        while(lt<rt){
            lm=max(height[lt],lm);
            rm=max(height[rt],rm);
            if(lm<=rm){
                count+=abs(height[lt]-lm);
                lt++;
            }else{
                count+=abs(height[rt]-rm);
                rt--;
            }
        }
        return count;
    }
};