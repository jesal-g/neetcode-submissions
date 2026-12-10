class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size())
            return false;
        
        std::unordered_map<char, int> char_counts;
        for (auto& c : s) {
            char_counts[std::tolower(c)]++;
        }

        for (auto& c : t) {
            if (char_counts.find(c) == char_counts.end())
                return false;
            char_counts[c]--;
            if (char_counts[c] == 0)
                char_counts.erase(c);
        }

        return char_counts.empty();

    }
};
