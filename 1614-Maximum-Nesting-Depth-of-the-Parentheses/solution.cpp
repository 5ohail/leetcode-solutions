class Solution {
public:
    int maxDepth(string s) {
        int ans = 0;
        int count = 0;
        for(char st : s ){
            if(st == '('){
                count++;
            }
            else if(st == ')'){
                count--;
            }
            ans = max(count,ans);
        }
        return ans;
    }
};