class Solution {
public:
    bool checkString(string s) {
        int totalA = 0;
        int totalB = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == 'a') totalA++;
            else totalB++;
        }

        int curr = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == 'a') curr++;
            else {
                if (curr < totalA) return false;
            }
        }
        return true;
    }
};