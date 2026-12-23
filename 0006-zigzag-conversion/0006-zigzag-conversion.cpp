class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1) return s;
        vector<string> rows(numRows);
        int k = 0, direction = -1;
        for (char c : s) {
            rows[k] += c;
            if (k == 0 || k == numRows - 1)
                direction *= -1;
            k += direction;
        }
        string ans;
        for (const auto& row : rows)
            ans += row;
        return ans;
    }
};   