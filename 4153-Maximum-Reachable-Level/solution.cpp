class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int maxLv = x; 
        while(t != 0){
            if(maxLv < 70){
                if(t >= fastRate){
                maxLv++;
                t -= fastRate; 
                }
                else break;
            }
            if(maxLv >= 70){
                if(t >= slowRate){
                maxLv++;
                t -= slowRate;
                }
                else break;
            }
            
        }
        if(maxLv > 100) return 100;
        return maxLv;
    }
};