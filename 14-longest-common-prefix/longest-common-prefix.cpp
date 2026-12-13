class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans="";
        int n=-1;
        for(int i=0;i<strs.size();i++){
            if(strs[i].size()<n)n=strs[i].size();
        }
       
        for(int j=0;j<n;j++){
            map<char,int>mpp;
            for(int i=0;i<strs.size();i++){
                mpp[strs[i][j]]++;
            }
            if(mpp.size()>1)break;
            for(auto x:mpp){
            if(x.second != n)break;
            }
            ans = ans + strs[0][j];

            }
            return ans;
    }
};