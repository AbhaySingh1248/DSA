class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int l=0;
        int r= min(k,(int)nums.size()-1);
        map<int,int>mpp;
        if(nums.size()==1)return false;
        for(int i=0;i<=r;i++){
           mpp[nums[i]]++;
           if(mpp[nums[i]]==2)return true;
        }

        while(r<nums.size()){
             if(r==nums.size()-1) break;
            mpp[nums[l]]--;
            l++;
            r++;
            mpp[nums[r]]++;
            if(mpp[nums[r]]==2)return true;
        }
        return false;
    }
};