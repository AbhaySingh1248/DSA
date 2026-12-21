class Solution {
public:
    map<tuple<int,int,int>, bool> dp;
    bool dfs(int i, int j, int diff, string &s1, string &s2){
        if(i ==s1.size() && j==s2.size())
            return diff == 0;
        auto key = make_tuple(i, j, diff);
        if(dp.count(key))
            return dp[key];
        bool ans=false;
        int num=0;
        for(int k=i;k<s1.size() && isdigit(s1[k]);k++){
            num = num *10+(s1[k] - '0');
            if(dfs(k+1,j,diff+num,s1,s2))
                return dp[key] = true;
        }
        num = 0;

        for(int k = j; k < s2.size() && isdigit(s2[k]); k++) {
            num =num*10+(s2[k]-'0');

            if(dfs(i, k + 1, diff - num, s1, s2))
                return dp[key] = true;
        }
        if(diff>0&&j<s2.size()&&isalpha(s2[j])) {
            ans = dfs(i, j + 1, diff - 1, s1, s2);
        }

        else if(diff < 0 && i < s1.size() && isalpha(s1[i])) {
            ans = dfs(i + 1, j, diff + 1, s1, s2);
        }
        else if(diff == 0 && i < s1.size() && j < s2.size()
                && s1[i] == s2[j] && isalpha(s1[i])) {
            ans = dfs(i+1,j+1,0,s1,s2);
        }

        return dp[key]=ans;
    }
    bool possiblyEquals(string s1, string s2){
        dp.clear();
        return dfs(0, 0, 0, s1, s2);
    }
};
   