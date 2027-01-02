class Solution {
public:
    int characterReplacement(string s, int k) {
        int j=0;
        int n=s.size();
        unordered_map<char,int> m;
        int i=0;
        int ans=0, maxFreq=0;
        for(i=0;i<n;i++){
            m[s[i]]++;
            maxFreq=max(maxFreq, m[s[i]]);
            int windowSize=i-j+1;
            int cost=windowSize-maxFreq;
            if(cost>k){
                m[s[j]]--;
                j++;
            }
            ans=max(i-j+1, ans);
        }
        return ans;
    }
};
