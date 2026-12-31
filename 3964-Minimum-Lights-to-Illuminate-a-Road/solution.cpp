class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> position(n+1,0);
        for(int i = 0;i<n;i++){
            if(lights[i] == 0) continue;

            int v = lights[i];
            int l = max(0,i-v);
            int r = min(n-1,i+v);
            position[l] += 1;
            position[r+1] -= 1;
        }

        for(int i = 1;i<=n;i++){
            position[i] += position[i-1]; 
        }
        int ans = 0;
        for(int i = 0;i< n;i++){
            if(position[i]==0){
            ans++;
            i = i + 2;
            }
        }
        return ans;
    }
};