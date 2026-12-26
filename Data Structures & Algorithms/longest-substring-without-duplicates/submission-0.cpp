class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> seen;
        int l=0;
        int len=0;
        for (int i=0; i<s.size(); i++) {
            while (seen.count(s[i])) {
                seen.erase(s[l]);
                l++;
            }
            seen.insert(s[i]);
            len=max(len, i-l+1);
        }
        return len;
    }
};