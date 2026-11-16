class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int maxLen = 1;

        int currIncr = 1;
        int currDecr = 1;
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i - 1] < nums[i]) currIncr++;
            else {
                maxLen = max(maxLen, currIncr);
                currIncr = 1;
            }

            if (nums[i - 1] > nums[i]) currDecr++;
            else {
                maxLen = max(maxLen, currDecr);
                currDecr = 1;
            }
        }

        return max(maxLen, max(currIncr, currDecr));
    }
};