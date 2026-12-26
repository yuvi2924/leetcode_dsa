class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int bp = -1;
        // Find breaking point
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                bp = i;
                break;
            }
        }
        // No breaking point
        if (bp == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }
        // Find rightmost greater element
        for (int i = n - 1; i > bp; i--) {
            if (nums[i] > nums[bp]) {
                swap(nums[i], nums[bp]);
                break;
            }
        }
        // Reverse suffix
        reverse(nums.begin() + bp + 1, nums.end());
    }
};