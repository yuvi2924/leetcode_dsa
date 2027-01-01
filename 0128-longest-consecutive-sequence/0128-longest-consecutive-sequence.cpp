class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int longest = 0;
        unordered_set<int> st;
        for (int i = 0; i < nums.size(); i++) {
            st.insert(nums[i]);
        }
        for (auto i : st) {
            if (st.find(i - 1) == st.end()) {
                int count = 1;
                int x = i;
                while (st.find(x+1) != st.end()) {
                    x = x + 1;
                    count++;
                }
                longest = max(longest, count);
            }
        }
        return longest;
    }
};