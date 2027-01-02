class Solution {
public:
    int secondHighest(string s) {
        int mx1 = -1;
        int mx2 = -1;
        for(char c : s){
            if(isdigit(c)){
                int v = c - '0';
                if(v > mx1){
                    mx2 = mx1;
                    mx1 = v;
                }
                else if(v!=mx1 && v > mx2){
                    mx2 = v;
                }
            }
        }

        return mx2;
    }
};