class Solution {
public:
    int candy(vector<int>& rating) {
        vector<int> candies(rating.size(), 1);
        int n=rating.size();
        for(int i=1;i<n;i++){
            if(rating[i]>rating[i-1]){
                candies[i]=candies[i-1]+1;
            }
        }
        for(int i=n-2;i>=0;i--){
            if(rating[i]>rating[i+1]){
                candies[i]=max(candies[i], candies[i+1]+1);
            }
        }
        int ans=0;
        for(auto x:candies){
            ans+=x;
        }
        return ans;
    }
};