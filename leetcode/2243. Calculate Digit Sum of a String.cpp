class Solution {
public:
    string digitSum(string s, int k) {
        while (s.size() > k) {
            string tmp = "";
            for (int i = 0; i < s.size(); i += k) { 
                int currentSum = 0;
                for (int j = i; j < min(i + k, (int)s.size()); j++) {
                    currentSum += s[j] - '0';
                }
                tmp += to_string(currentSum);
            }
            s = tmp;
        }
        return s;
    }
};