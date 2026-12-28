class Solution {
public:
    int minLights(vector<int>& lights) {
           int n=lights.size();

        vector<int>diff(n+1,0);
        for (int i=0;i<n;i++) {
            if (lights[i]>0) {
                int l = max(0,i-lights[i]);
                int r = min(n-1,i+lights[i]);
                diff[l]++;
                diff[r+1]--;
            }
        }
        
        int ans =0;
        int cnt=0;

        vector<int>vis(n,0);
        for (int i = 0; i < n; i++) {
            cnt += diff[i];
            vis[i] = (cnt > 0);
        }
        for (int i=0;i<n;i++) {
            if (!vis[i]) {
                ans++;
                int j = min(n-1,i+1);

                for (int k =max(0,j-1);k<=min(n-1,j+1); k++) {
                    vis[k] = 1;
                }
            }
        }

        return ans;
    }
    
};