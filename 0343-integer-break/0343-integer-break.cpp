class Solution {
public:
    int fact(int n, int k, vector<vector<int>>& dp) {

        if (k >= n) {
            return n;
        }

        if (dp[n][k] != -1) {
            return dp[n][k];
        }

        int notintbreak = fact(n, k + 1, dp);

        int intbreak = k * fact(n - k, k, dp);

        return dp[n][k] = max(notintbreak, intbreak);
    }

    int integerBreak(int n) {

        vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));

        int ans = 0;
        int k = 1;

        for (int i = 1; i < n; i++) {
            ans = max(ans, i * fact(n - i, k, dp));
        }

        return ans;
    }
};