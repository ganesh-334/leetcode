class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        map<int,int> mp;
        mp[0]=-1;
        int val=0,mx=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0) val++;
            else val--;
            if(mp.find(val)!=mp.end()){
                mx=max(mx,i-mp[val]);
            }
            else{
                mp[val]=i;
            }
        }
        return mx;
    }
};