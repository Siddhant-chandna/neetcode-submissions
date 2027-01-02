class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        stack<int> s;
        int ans=0;
        for(int i=0;i<=n;i++){
            int curr= (i==n)?0:heights[i];
            while(!s.empty() && heights[s.top()]>curr){
                int height=heights[s.top()];
                s.pop();

                int nse=i;
                int pse=s.empty()?-1:s.top();
                int width=nse-pse-1;
                ans=max(ans, height*width);
            }
            s.push(i);
        }
        return ans;
    }
};