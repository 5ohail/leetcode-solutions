class Solution {
public:
    bool BinarySearch(vector<int> &nums,int target){
        int low = 0 , high = nums.size()-1;
        while(low <= high){
            int mid = low + (high-low)/2;
            if(nums[mid] == target) return true;
            else if(nums[mid] < target) low = mid+1;
            else high = mid - 1;
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size(), m = matrix[0].size();
        int i = 0 , j = n-1;
        while(i<=j){
            int mid = i + (j-i)/2;
            if(matrix[mid][0] <= target && matrix[mid][m-1] >= target ){
                if(BinarySearch(matrix[mid],target)){
                    return true;
                }
                else return false;
            }
            else if(matrix[mid][0] > target) j = mid-1;
            else i = mid + 1;
        }
        return false;
    }
};