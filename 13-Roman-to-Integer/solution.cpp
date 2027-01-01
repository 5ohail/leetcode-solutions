class Solution {
public:
    int romanToInt(string s) {
        char roman[7] = {'I','V','X','L','C','D','M'};
        int values[7] = {1, 5, 10, 50, 100, 500, 1000};
        int prev = 0, ans = 0;
        for(int i = s.size()-1;i>=0;i--){
            int curr;
            for(int j = 0;j<7;j++){
                if(s[i] == roman[j]){
                    curr = values[j];
                    break;
                }
            }
            if(prev <= curr) ans += curr;
            else ans -= curr;
            prev = curr;
        }
        return ans;
    }
};