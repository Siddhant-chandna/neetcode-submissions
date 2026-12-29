class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size();
        int m=matrix[0].size();
        int s=0, e=n-1;
        while(s<=e){
            int mid=(s+e)/2;
            if(matrix[mid][0]==target){
                return true;
            }
            else if(target<matrix[mid][0]){
                e=mid-1;
            } else{
                s=mid+1;
            }
        }
        int j=s-1;
        if(j<0) j=0;
        s=0, e=m-1;
        while(s<=e){
            int mid=(s+e)/2;
            if(matrix[j][mid]==target){
                return true;
            }
            else if(target<matrix[j][mid]){
                e=mid-1;
            } else{
                s=mid+1;
            }
        }
        return false;
    }
};
