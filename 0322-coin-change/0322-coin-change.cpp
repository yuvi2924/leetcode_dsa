class Solution {
public:
    unordered_map<int, unordered_map<int, int>> dp;
    int fun(vector<int>& coins, int amount, int i, int n) {
        if (amount == 0)
            return 0;
        if (i == n || amount < 0)
            return 1e9;
        if (dp.count(i) && dp[i].count(amount))
            return dp[i][amount];
        int c1 = 1 + fun(coins, amount - coins[i], i, n);
        int c2 = fun(coins, amount, i + 1, n);
        int ans = min(c1, c2);
        dp[i][amount] = ans;
        return ans;
    }
    int coinChange(vector<int>& coins, int amount) {
        int ans = fun(coins, amount, 0, coins.size());
        return ans >= 1e9 ? -1 : ans;
    }
};