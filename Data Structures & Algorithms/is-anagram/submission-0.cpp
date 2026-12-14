class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        unordered_map<char, int> count;
        for (int i = 0; i < s.size(); i++) {
            count[s[i]]++;
            count[t[i]]--;
        }
        bool isAna = true;
        for (int i = 0; i < s.size(); i++) {
            if (count[s[i]] != 0) {
                isAna = false;
            }
        }
        return isAna;
    }
};