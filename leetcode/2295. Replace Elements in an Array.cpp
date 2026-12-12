class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // {num, index}
        unordered_map<int, int> map;
        for (int i = 0; i < nums.size(); i++) {
            map[nums[i]] = i;
        }

        for (auto& op : operations) {
            int index = map[op[0]];
            
            nums[index] = op[1];
            map[op[1]] = index;
            map.erase(op[0]);
        }

        return nums;
    }
};