class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char, pair<int,int>> m;
        for(int i=0;i<s.size();i++){
            if(m.find(s[i])==m.end()){
                m[s[i]].first=i;
                m[s[i]].second=i;
            } else{
                m[s[i]].second=i;
            }
        }
        vector<int> ans;
        for(int i=0;i<s.size();i++){
            int start=m[s[i]].first;
            int end=m[s[i]].second;
            int j=start;
            while(start<=end){
                int newEnd=m[s[start]].second;
                start++;
                end=max(end, newEnd);
            }
            ans.push_back(end-j+1);
            i=end;
        }
        return ans;
    }
};
