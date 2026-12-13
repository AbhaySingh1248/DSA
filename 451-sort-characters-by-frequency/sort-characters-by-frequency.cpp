class Solution {
public:
    string frequencySort(string s) {
        string ans="";
        map<char,int>mpp;
        for(int i=0;i<s.size();i++){
            mpp[s[i]]++;
        }
       
        // for(auto x:mpp){
        //     for(int i=0;i<x.second;i++){
        //     ans = ans+x.first;
        //     }

        // }
        // return ans;

        vector<pair<char,int>> v(mpp.begin(),mpp.end());
        sort(v.begin(),v.end(),[](auto &a, auto &b){
            if(a.second == b.second)return a.first<b.first;

            return a.second>b.second;
        });
        for(int i=0;i<v.size();i++){
           for(int j=0;j<v[i].second;j++){
            ans += v[i].first;
           }

            }
            return ans;
        }

};