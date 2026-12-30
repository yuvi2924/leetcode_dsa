class Solution {
public:
     unordered_map<int,int>dp;
    int solve(int i, int n, vector<int>& cost) {
        if (i >= n)
            return 0;
     if(dp.find(i)!=dp.end()) return dp[i];
        int a1 = cost[i] + solve(i + 1, n, cost);
        int a2 = cost[i] + solve(i + 2, n, cost);
       dp[i]=min(a1,a2);
        return min(a1, a2);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        return min(solve(0, cost.size(),cost),solve(1,cost.size(),cost));
    }
};