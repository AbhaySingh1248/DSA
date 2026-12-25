class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        vector<string>res;
        int r=0;
        if(s.size()<=10){
           return res;
        }
        unordered_map<string,int>mpp;
        while(r<=s.size()-10){
          mpp[s.substr(r,10)]++;
           if(mpp[s.substr(r,10)]==2)res.push_back(s.substr(r,10));
           //mpp[s.substr(r,10)]++;
           r++;
        }
        return res;
    }
};