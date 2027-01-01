class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int ans=0;
        unordered_set<int>st(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            st.insert(nums[i]);
        }
        for(auto i:st){
            if(st.find(i-1)==st.end()){
                int count=1;
                int x=i;
                while(st.find(x+1)!=st.end()){
                   x=x+1;
                    count++;
                }
                ans = max(ans,count);
            }
        }
        return ans;
    }
};