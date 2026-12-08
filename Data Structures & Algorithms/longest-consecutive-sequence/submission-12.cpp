class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int longest_consecutive = nums.empty() ? 0 : 1;
        std::unordered_set<int> set_nums(nums.begin(), nums.end());

        for (auto& num : set_nums) {
            int curr_len = 0;
            if (set_nums.find(num+1) == set_nums.end()) {
                curr_len = 1;
                int num_ = num - 1;
                while (set_nums.find(num_) != set_nums.end()) {
                    curr_len++;
                    num_--;
                }
            }
            longest_consecutive = std::max(longest_consecutive, curr_len);
        }
        return longest_consecutive;
    }
};
