class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> ch(26,0);
        int discnt=0;
        for(char c:s){
            if(ch[c-'a']==0) discnt++;
            ch[c-'a']++;
        }
        priority_queue<int,vector<int>,greater<int>> pq;
        for(int i=0;i<26;i++){
            if(ch[i]>0) pq.push(ch[i]);
        }
        if(k>discnt) return 0;
        int bal=discnt-k;
        int ans=0;
        while(bal--){
            ans+=pq.top();
            pq.pop();
        }
        return ans;
    }
};