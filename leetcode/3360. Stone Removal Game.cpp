class Solution {
public:
    bool canAliceWin(int n) {
        bool alice = true;
        for (int i = 10; i >= 1; i--) {
            n -= i;
            if (alice && n < 0) return false;
            else if (!alice && n < 0) return true;
            alice = !alice;
        }
        if (alice && n < 0) return false;
        return true;
    }
};