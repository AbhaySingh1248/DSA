class Solution {
public:
    int flipLights(int n, int presses) {
          n=min(n,6);
        set<vector<int>>st;
        for(int mask=0;mask<16;mask++) {
            int cnt =__builtin_popcount(mask);
            if(cnt>presses)continue;
            if((presses-cnt)%2!=0)continue;
            vector<int>v(n,1);
            for(int i =0;i<n;i++) {
                int bulb=i+1;

                if(mask&1)v[i]^= 1;
                if(mask&2 && bulb%2 ==0)v[i] ^= 1;
                if(mask & 4 && bulb%2 ==1)v[i]^=1;
                if(mask & 8 && bulb%3==1)v[i]^=1;
            }
            st.insert(v);
        }
        return st.size();
    }
};