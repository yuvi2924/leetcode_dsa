class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> ans;
        int i = 0, j = 0;
        while (i < m && j < n) {
            if (nums1[i] < nums2[j]) {
                ans.push_back(nums1[i]);
                i++;
            }
            else {
                ans.push_back(nums2[j]);
                j++;
            }
            //ans ={1,2,3,5,6} same elemnt skip
        }
        while (i < m) {
            //for filling left ones
            ans.push_back(nums1[i]);
            i++;
        }
        while (j < n) {
            ans.push_back(nums2[j]);
            j++;
        }
        for (int i = 0; i < m + n; i++) {
            //storing in ans
            nums1[i] = ans[i];
        }
    }
};