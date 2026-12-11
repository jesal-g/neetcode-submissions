class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::unordered_set<int> set_nums(nums.begin(), nums.end());
        int longest = nums.size() == 0 ? 0 : 1;
        for (auto& num : set_nums) {
            // num has no right neighbors
            if (set_nums.find(num+1) == set_nums.end()) {
                int curr_len = 1; // first is this num
                int num_ = num - 1;
                while (set_nums.find(num_) != set_nums.end()){
                    num_--;
                    curr_len++;
                }
                longest = std::max(longest, curr_len);
            }
        }
        return longest;
    }
};
