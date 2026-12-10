class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size() - 1;
        int max_height = 0;
        while (l < r) {
            int curr_height = std::min(heights[l], heights[r]) * (r - l);
            max_height = std::max(max_height, curr_height);
            if (heights[l] <= heights[r])
                l++;
            else
                r--;
        }
        return max_height;
    }
};
