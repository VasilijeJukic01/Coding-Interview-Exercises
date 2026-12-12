class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), k = sub.size();
        if (k > n) return false;

        vector<vector<bool>> allowed(128, vector<bool>(128, false));
        for (auto& p : mappings) {
            allowed[p[0]][p[1]] = true;
        }

        for (int i = 0; i <= n - k; i++) {
            bool match = true;
            for (int j = 0; j < k; j++) {
                char original = sub[j];
                char target = s[i + j];
                if (original == target) continue;
                if (!allowed[original][target]) {
                    match = false;
                    break;
                }
            }
            if (match) return true;
        }

        return false;
    }
};