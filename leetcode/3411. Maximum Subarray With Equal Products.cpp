class Solution {
public:
    int gcd(int a, int b) {
        while (b) {
            int tmp = a;
            a = b;
            b = tmp % b;
        }
        return a;
    }

    int maxLength(vector<int>& nums) {
        int maxLen = 1;
    
        for (int i = 0; i < nums.size(); i++) {
            int prod = nums[i];
            int currGcd = nums[i], currLcm = nums[i];
            int currLen = 1;
            for (int j = i + 1; j < nums.size(); j++) {
                prod *= nums[j];
                currGcd = gcd(currGcd, nums[j]);
                currLcm = lcm(currLcm, nums[j]);

                if (prod == currGcd * currLcm) {
                    currLen++;
                    maxLen = max(maxLen, currLen);
                }
                else {
                    prod = nums[j];
                    currGcd = nums[j];
                    currLcm = nums[j];
                    currLen = 1;
                }
            }
            maxLen = max(maxLen, currLen);
        }

        return maxLen;
    }
};