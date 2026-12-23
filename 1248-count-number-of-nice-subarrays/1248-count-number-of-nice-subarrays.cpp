class Solution {
public:
int atMost(vector<int>& nums, int goal) {
        if (goal < 0)
            return 0;
        int left = 0;
        int sum = 0;
        int ans = 0;
        for (int right = 0; right < nums.size(); right++) {
             if(nums[right]%2==1)
             sum++;
            while (sum > goal) {
                //shrinking
                if(nums[left]%2==1)
                sum--;
                left++;
            }
            //counting
            ans += right - left + 1;
        }
        return ans;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atMost(nums,k) - atMost(nums,k-1);
    }
};
