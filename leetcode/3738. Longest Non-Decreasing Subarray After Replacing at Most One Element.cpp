class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<array<int, 2>> blocks;
        
        int start = 0;
        for (int i = 1; i < n; i++) {
            if (nums[i] < nums[i - 1]) {
                blocks.push_back({start, i - 1});
                start = i;
            }
        }
        blocks.push_back({start, n - 1});
        
        if (blocks.size() == 1) return n;
        
        int longest = 0;
        for (int i = 0; i < blocks.size() - 1; i++) {
            auto [l1, r1] = blocks[i];
            auto [l2, r2] = blocks[i + 1];
            int len1 = r1 - l1 + 1;
            int len2 = r2 - l2 + 1;
            
            longest = max(longest, max(len1, len2) + 1);
            
            bool changeFirstEnd = (len1 == 1 || nums[r1 - 1] <= nums[l2]);
            bool changeSecondStart = (len2 == 1 || nums[r1] <= nums[l2 + 1]);
            if (changeFirstEnd || changeSecondStart) {
                longest = max(longest, len1 + len2);
            }
        }
        
        return longest;
    }
};