class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>> pairS(26),pairT(26);
        for(int i = 0;i<s.size();i++){
            pairS[s[i]-'a'].push_back(i);
            pairT[t[i]-'a'].push_back(i);
        }
        long long diff = 0;
        for(int c = 0; c< 26; ++c){
            for(int k = 0;k < pairS[c].size();++k){
                diff += abs(pairS[c][k]-pairT[c][k]);
            }
        }
        return diff;
    }
};