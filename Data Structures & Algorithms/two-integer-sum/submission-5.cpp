class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> num_to_idx;
        int size = static_cast<int>(nums.size());
        for (int i = 0; i < size; ++i) {
            int remainder = target - nums[i];
            if (num_to_idx.find(remainder) != num_to_idx.end())
                return {
                    num_to_idx[remainder],
                    i
                };
            num_to_idx[nums[i]] = i;
        }
        return {0,0};
    }
};
