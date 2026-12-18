class Solution {
    using ll = long long;
    using table = vector<vector<ll>>;
public:
    ll solve(table& dp, vector<ll>& pSum, vector<ll>& pSumCost, int k, int l, int r, int i) {
        if (r >= pSum.size() || l > r) return 1e10;

        if (dp[l][i] != -1) return dp[l][i];

        ll cost = (pSum[r] + k * i) * (pSumCost[r] - pSumCost[l - 1]);
        ll best = cost;
        for (int mid = l; mid < r; mid++) {
            // [l, mid]
            ll leftCost = (pSum[mid] + k * i) * (pSumCost[mid] - pSumCost[l - 1]);
            ll right = solve(dp, pSum, pSumCost, k, mid + 1, r, i + 1);
            best = min(best, leftCost + right);
        }

        return dp[l][i] = best;
    }

    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<ll> pSum(n + 1, 0);
        vector<ll> pSumCost(n + 1, 0);
        for (int i = 0; i < n; i++) {
            pSum[i + 1] = pSum[i] + nums[i];
            pSumCost[i + 1] = pSumCost[i] + cost[i];
        }

        table dp(n + 1, vector<ll>(n + 1, -1));
        return solve(dp, pSum, pSumCost, k, 1, n, 1);
    }
};