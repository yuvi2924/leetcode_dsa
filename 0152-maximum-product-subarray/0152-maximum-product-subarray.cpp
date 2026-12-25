class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int mn=nums[0];
        int mx=nums[0];
        int ans=nums[0];
        for(int i=1;i<nums.size();i++){
            int v1=nums[i];
            int v2=nums[i]*mn;
            int v3=nums[i]*mx;
            mn=max(v3,max(v1,v2));
            mx=min(v3,min(v1,v2));
            ans=max(ans,max(mn,mx));
        }
        return ans;
    }
};