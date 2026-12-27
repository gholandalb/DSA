class Solution {
public:
    int rob(vector<int>& v) {
        int n = v.size();
        vector<vector<int>> dp(n, vector<int>(2, 0));
        
        // v[i][1] = robou | v[i][0] = nao robou;
        dp[0][0] = 0;
        dp[0][1] = v[0];

        for (int i = 1; i < n; i++)
        {
            dp[i][0] = max(dp[i - 1][0], dp[i - 1][1]);
            if (i >= 2)
            {
                dp[i][1] = max(dp[i - 1][0], dp[i - 2][0]);
                
            }
            dp[i][1] += v[i];

        }
        return max(dp[n-1][0], dp[n-1][1]);
    }
};