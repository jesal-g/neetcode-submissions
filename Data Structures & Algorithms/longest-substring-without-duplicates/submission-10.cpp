class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> curr_chars;
        int longest = s.size() == 0 ? 0 : 1;
        int l = 0;
        for (int r = 0; r < s.size(); ++r) {
            while (curr_chars.find(s[r]) != curr_chars.end()) {
                curr_chars.erase(s[l]);
                l++;
            }
            curr_chars.insert(s[r]); //add new char
            longest = std::max(longest, static_cast<int>(curr_chars.size()));
        }
        return longest;
    }
};
