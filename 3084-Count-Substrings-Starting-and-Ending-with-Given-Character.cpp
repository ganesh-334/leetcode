class Solution {
public:
    long long countSubstrings(string s, char c) {
        long long cnt=0;
        for(char ch:s){
            if(ch==c){
                cnt++;
            }
        }
        long long comb=(cnt*(cnt-1))/2.0;
        return comb+cnt;
    }
};