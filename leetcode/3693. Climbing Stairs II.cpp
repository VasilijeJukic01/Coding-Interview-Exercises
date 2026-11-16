class Solution {
    int sqr(int x) {
        return x * x;
    }
public:
    int climbStairs(int n, vector<int>& costs) {
        vector<int> dp(n + 1, 0);
        for (int i = n - 1; i >= 0; i--) {
            int one = dp[i + 1];
            if (i <= n - 1) one += costs[i] + 1;
            int two = 1e9;
            if (i <= n - 2) {
                two = dp[i + 2] + costs[i + 1] + sqr(2);
            }
            int three = 1e9;
            if (i <= n - 3) {
                three = dp[i + 3] + costs[i + 2] + sqr(3);
            }

            dp[i] = min(one, min(two, three));
        }
        
        return dp[0];
    }
};