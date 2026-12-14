class Solution {
public:
    bool solve(int i, string s, unordered_set<string> &dict, vector<int> &dp){
        int n=s.size();
        if(n==i) return true;
        if(dp[i]!=-1) return dp[i];
        for(int j=i;j<n;j++){
            string word=s.substr(i,j-i+1);
            if(dict.count(word)){
                if(solve(j+1, s, dict,dp)) return dp[i]=true;
            }
        }
        return dp[i]=false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        vector<int> dp(s.size(), -1);
        return solve(0, s, dict, dp); 
    }
};
