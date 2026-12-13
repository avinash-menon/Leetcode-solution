class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> last;
        int start = 0, res = 0;
        for (int i = 0; i < (int)s.size(); i++) {
            if (last.count(s[i]) && last[s[i]] >= start)
                start = last[s[i]] + 1;
            last[s[i]] = i;
            res = max(res, i - start + 1);
        }
        return res;
    }
};   