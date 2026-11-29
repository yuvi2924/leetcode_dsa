class Solution {
public:
    /*  int fun(string s, string s2, int n, int m) {
          if (n == 0 || m == 0)
              return 0; // base condition
          if (s[n - 1] == s2[m - 1])
              return 1 + fun(s, s2, n - 1, m - 1);
          int maxi = 0;
          int c1 = fun(s, s2, n - 1, m);
          int c2 = fun(s, s2, n, m - 1);
          maxi = max(c1, c2);
          return maxi;
  */
    int longestPalindromeSubseq(string s) {
        string s2 = s;
        int n = s.size();
        int m = s2.size();
        reverse(s2.begin(), s2.end());
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1));
        // return fun(s,s2,n,m);
        for (int i = 0; i <= n; i++) {
            dp[i][0] = 0;
        }
        for (int j = 0; j <= m; j++) {
            dp[0][j] = 0;
        }
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                if (s[i - 1] == s2[j - 1]) {
                    dp[i][j] = 1 + dp[i - 1][j - 1];
                } else {
                    int c1 = dp[i - 1][j];
                    int c2 = dp[i][j - 1];
                    dp[i][j] = max(c1, c2);
                }
            }
        }
        return dp[n][m];
    }
};