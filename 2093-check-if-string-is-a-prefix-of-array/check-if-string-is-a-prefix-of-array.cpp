class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
         string temp="";
        for(auto x:words){
            temp+=x;
            if(temp==s) return true;
            if (temp.size()>=s.size())return false;
        }

        return false;
    }
};