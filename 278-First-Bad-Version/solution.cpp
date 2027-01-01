// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int i = 1, r = n;
        int ans = n;
        while(i<=r){
            int mid = i + (r-i)/2;
            if(isBadVersion(mid)){
                ans = mid;
                r = mid-1;
            }
            else i = mid+1;
        }
        return ans;
    }
};