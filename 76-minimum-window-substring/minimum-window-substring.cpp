class Solution {
public:
    string minWindow(string s, string t){
        int n=t.size();
        int m=s.size();
        int l=0;
        int r=0;
        vector<int>v(256,0);
        for(int i=0;i<n;i++){
            v[t[i]]++;
        }
        int sind=-1;
        int count=0;
        int minlen=1e6;
        while(r<m){
            if(v[s[r]]>0){
                count++;
            }
            v[s[r]]--;
            while(count==n){
                if(r-l+1<minlen){
                    minlen=r-l+1;
                    sind=l;
                }
                v[s[l]]++;
                if(v[s[l]]>0)count--;
                l++;
            }
            r++;
        }
        return sind==-1?"":s.substr(sind,minlen); 
    }
};