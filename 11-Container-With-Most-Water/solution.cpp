class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxWater = 0;
        int l = 0,r = height.size()-1;
        while(l<r){
            int minHeight = min(height[l],height[r]);
            maxWater = max(maxWater,minHeight * (r-l));
            if(minHeight == height[l]){
                l++;
            }
            else{
                r--;
            }
        }
        return maxWater;
    }
};