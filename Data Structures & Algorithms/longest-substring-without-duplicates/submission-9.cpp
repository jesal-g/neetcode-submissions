class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        std::unordered_set<char> uniq_chars;
        int longest = 0;
        int l = 0;
        for (int r = 0; r < s.size(); ++r) {
            while (uniq_chars.find(s[r]) != uniq_chars.end()){
                uniq_chars.erase(s[l]);
                l++;
            }
            uniq_chars.insert(s[r]);
            longest = std::max(longest, static_cast<int>(uniq_chars.size()));
        }
        return longest;
    }
};
