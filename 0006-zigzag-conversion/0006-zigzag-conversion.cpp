class Solution {
public:
    string convert(string s, int numRows) {
        int n = s.size();
        if (numRows == 1 || numRows >= n) {
            return s;
        }
        vector<string> pans(numRows, "");
        int i = 0;
        int index = 0;
        int direction = 1;
        while (i < n) {
            pans[index] += s[i++];

            if (index == numRows - 1) {
                direction = -1;
            } else if (index == 0) {
                direction = 1;
            }

            index += direction;
        }
        string ans = "";
        for (int i = 0; i < pans.size(); i++) {
            ans += pans[i];
        }
        return ans;
    }
};