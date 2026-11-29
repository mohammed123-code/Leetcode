class Solution {
public:

    bool backtrack(string s, int start,unordered_set<string>dict, vector<int>&dp ){
        if(start==s.size()){
            return true;
        }

        if(dp[start]!=-1){
            return dp[start];
        }

        for(int i=start;i<s.size();i++){
            string sub=s.substr(start, i-start+1);
            if(dict.count(sub)){
                
                if(backtrack(s, i+1, dict, dp)){
                    return dp[start]=1;
                }
            }
        }
        return dp[start]=0;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string>dict(wordDict.begin(), wordDict.end());
        vector<int>dp(s.size(), -1);
        return backtrack(s, 0, dict, dp);
    }
};