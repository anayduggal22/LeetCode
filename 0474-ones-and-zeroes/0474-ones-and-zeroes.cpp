class Solution {
public:
    int fact(vector<string>& strs, vector<vector<vector<int>>>& dp, int i,
             int m, int n) {

        if (i == strs.size()) {
            return 0;
        }

        if (dp[i][m][n] != -1) {
            return dp[i][m][n];
        }

        int notpick = 0 + fact(strs, dp, i + 1, m, n);

        int pick = 0;

        string s = strs[i];

        int zero = 0;
        int one = 0;

        for (int j = 0; j < s.size(); j++) {

            if (s[j] == '0') {
                zero++;
            } else {
                one++;
            }
        }

        if (m >= zero && n >= one) {
            pick = 1 + fact(strs, dp, i + 1, m - zero, n - one);
        }

        return dp[i][m][n] = max(pick, notpick);
    }

    int findMaxForm(vector<string>& strs, int m, int n) {

        vector<vector<vector<int>>> dp(
            strs.size(), vector<vector<int>>(m + 1, vector<int>(n + 1, -1)));

        return fact(strs, dp, 0, m, n);
    }
};