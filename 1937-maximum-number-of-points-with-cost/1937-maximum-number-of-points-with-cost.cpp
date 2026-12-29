class Solution {
public:

    long long maxPoints(vector<vector<int>>& points){

        int n = points.size();
        int m = points[0].size();

        vector<vector<long long>> dp(n, vector<long long>(m, 0));

        // Base Case
        for(int j = 0; j < m; j++){
            dp[0][j] = points[0][j];
        }

        for(int i = 1; i < n; i++){

            // Calculating Max Prefix and Max Suffix
            vector<long long> left(m, 0);
            vector<long long> right(m, 0);

            left[0] = dp[i-1][0];
            right[m-1] = dp[i-1][m-1];

            // -1 done as column is 1 away, that is - abs(k - (k-1))

            // Max Prefix
            for(int k = 1; k < m; k++){
                left[k] = max(dp[i-1][k], left[k-1] - 1);
            }

            // Max Suffix
            for(int k = m-2; k >= 0; k--){
                right[k] = max(dp[i-1][k], right[k+1] - 1);
            }

            // Max out of both
            for(int k = 0; k < m; k++){
                dp[i][k] = points[i][k] + max(left[k], right[k]);
            }
        }

        long long ans = 0;

        // Finding Max at end row
        for(int j = 0; j < m; j++){
            ans = max(ans, dp[n-1][j]);
        }

        return ans;
    }
};