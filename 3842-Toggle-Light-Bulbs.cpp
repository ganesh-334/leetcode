class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> bulb(101,0);
        for(int i=0;i<bulbs.size();i++){
            bulb[bulbs[i]]++;
        }
        vector<int> ans;
        for(int i=1;i<=100;i++){
            if(bulb[i]%2==1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};