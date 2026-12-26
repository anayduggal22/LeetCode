class Solution {
public:
    int fact(vector<int>& nums, vector<vector<int>>& dp, int i, int j) {

        // Base Case
        if (i < 0) {
            return 0;
        }

        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        int notpick = 0 + fact(nums, dp, i - 1, j);

        int pick = 0;

        if (nums[i] < nums[j]) {
            pick = 1 + fact(nums, dp, i - 1, i);
        }

        return dp[i][j] = max(pick, notpick);
    }

    int lengthOfLIS(vector<int>& nums) {

        int n = nums.size();

        vector<vector<int>> dp(n, vector<int>(n, -1));

        int m = 1;

        // Trying every element as the ending element of LIS
        // as the LIS may not end at the last index

        for (int j = 0; j < n; j++) {

            // +1 as we have already selected nums[j]
            m = max(m, 1 + fact(nums, dp, j - 1, j));
        }

        return m;
    }
};