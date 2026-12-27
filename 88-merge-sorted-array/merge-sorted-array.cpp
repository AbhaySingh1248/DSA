class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int>v(m+n);
        int i=0;
        int j=0;
        int k=0;
        while(i<m && j<n){
            if(nums1[i]<=nums2[j]){
                v[k]=nums1[i];
                i++;
            }
            else {
                v[k]=nums2[j];
                j++;
            }
            k++;
        }

        if(i>=m){
            for(int r=j;r<n;r++){
                v[k]=nums2[r];
                k++;
            }
        }
            else{
                for(int r=i;r<m;r++){
                v[k]=nums1[r];
                k++;

            }
        }


for(int r=0;r<n+m;r++){
    nums1[r]=v[r];
}
    }

    

};