class Solution {
public:
    string removeOuterParentheses(string s) {
        int count = 0;
        string ans = "";
        for(char st : s){
            if(st == '('){
                if(count != 0) ans+= st;
                count++;
            }
            else{
                count--;
                if(count != 0) ans+=st;
            }
        }
        return ans;
    }
};