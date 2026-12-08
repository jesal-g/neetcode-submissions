class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::priority_queue<std::pair<int, int> > freq_pairs;
        std::unordered_map<int, int> freqs;
        for (auto& num : nums) 
            freqs[num]++;
        
        for (auto& [num, freq] : freqs) {
            freq_pairs.push(std::make_pair(freq, num));
        }

        std::vector<int> res;
        for (int i = 0; i < k; ++i) {
            res.push_back(freq_pairs.top().second);
            freq_pairs.pop();
        }

        return res;
        
    }
};
