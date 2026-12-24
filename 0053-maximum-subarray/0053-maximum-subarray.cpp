class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int c=nums[0];
        int maxi=nums[0];
        for(int i=1;i<nums.size();i++){
            int v1=nums[i];
            int v2=nums[i]+c;
            c=max(v1,v2);
            maxi=max(maxi,c);
        }
        return maxi;
    }
};