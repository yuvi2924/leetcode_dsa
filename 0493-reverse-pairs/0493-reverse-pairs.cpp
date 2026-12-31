class Solution {
public:
    long long merge(vector<int>& nums, int lo, int hi) {
        if (lo >= hi)
            return 0;
        long long count = 0;
        int mid = lo + (hi - lo) / 2;
        count += merge(nums, lo, mid);
        count += merge(nums, mid + 1, hi);
        count += countPairs(nums, lo, mid, hi);
        mergesort(nums, lo, mid, hi);
        return count;
    }
    long long countPairs(vector<int>& nums, int lo, int mid, int hi) {
        int j = mid + 1;
        long long count = 0;
        for (int i = lo; i <= mid; i++) {
            while (j <= hi && nums[i] > 2LL * nums[j]) {
                j++;
            }
            count += j - (mid + 1);
        }
        return count;
    }
        long long mergesort(vector<int> & nums, int lo, int mid, int hi) {
            int i = lo;
            long long count = 0;
            vector<int> temp;
            int j = mid + 1;
            while (i <= mid && j <= hi) {
                if (nums[i] <=  nums[j]) {
                    temp.push_back(nums[i]);
                    i++;
                } else {
                    temp.push_back(nums[j]);
                    count += mid - i + 1;
                    j++;
                }
            }
            while (i <= mid) {
                temp.push_back(nums[i]);
                i++;
            }
            while (j <= hi) {
                temp.push_back(nums[j]);
                j++;
            }
            for (int k = lo; k <= hi; k++) {
                nums[k] = temp[k - lo];
            }
            return count;
        }
        int reversePairs(vector<int> & nums) {
            return merge(nums, 0, nums.size() - 1);
        }
    };