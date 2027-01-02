class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> v;
        v.push_back(nums[0]);
        for(int i=1;i<nums.size();i++){
            if(nums[i]<v.back()){
                int l=0;
                int r=v.size()-1;
                int pos=r;
                while(l<=r){
                    int mid= l + (r-l)/2;
                    if(v[mid]>=nums[i]){
                        pos=mid;
                        r=mid-1;
                    }
                    else{
                        l=mid+1;
                    }
                }
                v[pos]=nums[i];
            }
            else if(nums[i]>v.back()){
                v.push_back(nums[i]);
            }
        }
        return (v.size());
    }
};