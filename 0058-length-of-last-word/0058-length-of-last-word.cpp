class Solution {
public:
    int lengthOfLastWord(string s) {
        int ans = 0, count = 0;
        int n = s.size();
        for (int i = 0; i < n; i++) {
            if (s[i] == ' ') {
                if (count > 0) {
                    ans = count;
                }
                count = 0;
            } else {
                count++;
            }
        }
        return count == 0 ? ans : count;
    }
};