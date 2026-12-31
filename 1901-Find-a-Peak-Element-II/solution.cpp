class Solution {
public:
    int maxElem(vector<vector<int>> &nums,int mid,int n){
        int max = nums[0][mid];
        int idx = 0;
        for(int i = 0;i<n;i++){
            if(max < nums[i][mid]){
                max = nums[i][mid];
                idx = i;
            }
        }
        return idx;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m = mat[0].size();
        int n = mat.size();
        int low = 0, high  = m-1;
        while(low<=high){
            int mid = low + (high-low)/2;
            int row = maxElem(mat,mid,n);
            int left = mid - 1 >= 0 ? mat[row][mid-1] : -1;
            int right = mid + 1 < m ? mat[row][mid+1] : -1;
            if(left < mat[row][mid] && right < mat[row][mid]){
                return {row,mid};
            }
            else if(right > mat[row][mid]) low = mid+1;
            else high = mid-1;
        }
        return {-1,-1};
    }
};