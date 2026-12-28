class Solution {
public:
    int fact(int n, vector<vector<int>>& dp, int k) {

        if (n == 0) {
            return 0;
        }

        if (k*k > n) {
            return 1e9;
        }

        if (dp[n][k] != -1) {
            return dp[n][k];
        }

        int notpick = 0 + fact(n, dp, k + 1);

        int pick = 1 + fact(n - k*k, dp, k);

        return dp[n][k] = min(pick, notpick);
    }

    int numSquares(int n) {

        // IMPORTANT, as if not, it will coz MLE
        int size = sqrt(n) + 1;

        vector<vector<int>> dp(n + 1, vector<int>(size + 1, -1));

        int k = 1;

        return fact(n, dp, k);
    }
};