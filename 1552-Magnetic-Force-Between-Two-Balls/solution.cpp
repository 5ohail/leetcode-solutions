class Solution {
public:
    bool canPut(vector<int> &pos,int &mid,int &m){
        int b1 = pos[0], i = 1, ballPlaced = 1;
        while(i < pos.size() && ballPlaced < m){
            if(pos[i]-b1 >= mid){
                ballPlaced++;
                b1 = pos[i];
            }
            i++;
        }
        return ballPlaced == m;
    }
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int l = 1, r= position[position.size() - 1];
        int ans = 1;
        while(l<=r){
            int mid = l + (r-l)/2;
            if(canPut(position,mid,m)){
                l = mid + 1;
                ans = mid;
            }
            else{
                r = mid - 1;
            }
        }
        return ans;
    }
};