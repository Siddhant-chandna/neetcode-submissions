class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<int> q;
        unordered_map<int,int> m;
        for(int i=0;i<k;i++){
            q.push(nums[i]);
            m[nums[i]]++;
        }
        vector<int> ans;
        ans.push_back(q.top());
        int j=0;
        for(int i=k;i<nums.size();i++){
            m[nums[j]]--;
            m[nums[i]]++;
            q.push(nums[i]);
            while(!q.empty() && m[q.top()]<=0){
                q.pop();
            }
            j++;
            ans.push_back(q.top());
        }
        return ans;
    }
};
