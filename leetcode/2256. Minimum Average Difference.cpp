class Solution {
    using ll = long long;
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if (n == 0 || n == 1) return 0;

        ll pref = 0;
        ll suff = accumulate(nums.begin(), nums.end(), 0LL);

        ll minDiff = LONG_MAX;
        int index = 0;
        for (int i = 0; i < n; i++) {
            pref += nums[i];
            suff -= nums[i];

            int left = pref / (i + 1);
            int right = 0;
            if (n - i - 1 != 0) {
                right = suff / (n - i - 1);
            }

            if (abs(left - right) < minDiff) {
                minDiff = abs(left - right);
                index = i;
            }
        }

        return index;
    }
};