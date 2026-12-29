class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<std::string, std::vector<std::string> > memo;
        for (auto& str : strs) {
            std::string sorted = str;
            std::sort(sorted.begin(), sorted.end());
            memo[sorted].push_back(str);
        }

        std::vector<std::vector<std::string> > res;
        for (auto& [sorted, strs] : memo) {
            res.push_back(strs);
        }

        return res;
    }
};
