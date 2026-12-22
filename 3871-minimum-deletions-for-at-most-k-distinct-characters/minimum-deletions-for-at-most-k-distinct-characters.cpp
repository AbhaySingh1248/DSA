class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>v(26,0);
        for(int i=0;i<s.size();i++){
            v[s[i]-'a']++;
        }
        int count=0;
        sort(v.begin(),v.end());
        for(int i=0;i<26;i++){
            if(v[i]>0)count++;
        }
        int ans =0;
        int i=0;
        while(count>k){
            if(v[i]>0){
          ans +=v[i];
          count--;
            }
            i++;
        }
        return ans;
    }
};