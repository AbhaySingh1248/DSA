class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int ans;
        map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        for(auto x:mpp){
            if(x.second>1){ans= x.first;
            break;}

        }
        return ans;
    }
};