class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;
        struct state{
            int andVal;
            int gcdVal;
            long long count;
        };
        vector<state> prev;
        for(int x : nums){
            vector<state> curr;
            curr.push_back({x,x,1});
            for(const auto& s:prev){
                int newAnd = s.andVal & x;
                int newGCD = gcd(s.gcdVal,x);
                curr.push_back({newAnd,newGCD,s.count});
            }
             sort(curr.begin(),curr.end(), [](const state &a, const state &b){
                 if(a.andVal != b.andVal) return a.andVal < b.andVal;
                 return a.gcdVal < b.gcdVal;
             });
            vector<state> merged;
            for(const auto& s: curr){
                if(!merged.empty() && merged.back().andVal == s.andVal && merged.back().gcdVal == s.gcdVal){
                    merged.back().count += s.count;
                }
                else{
                    merged.push_back(s);
                }
            }
            for(const auto& s: merged){
                if(s.andVal == s.gcdVal){
                    total += s.count;
                }
            }
        prev = move(merged);
        }
       
        return total;
    }
};