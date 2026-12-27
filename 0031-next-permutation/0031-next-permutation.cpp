class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int bp = -1;
        int ans = 0;
        for (int i = nums.size() - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                bp = i;
                break;
            }
        }
        if (bp == -1) {
            reverse(nums.begin(), nums.end());
        } else {
            int ans = -1;
            for (int i = nums.size() - 1; i > bp; i--) {
                if (nums[i] > nums[bp]) {
                    ans = i;
                    break;
                }
            }
            swap(nums[bp], nums[ans]);
            reverse(nums.begin() + bp + 1, nums.end());
        }
    }
};