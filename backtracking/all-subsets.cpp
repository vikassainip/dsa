class Solution {
public:
    // Each stack frame maintains its own copy of subset so far
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> output;
        int start = 0; int end = nums.size() - 1;
        getSubsets(start, end, nums, {}, output);
        return output;
    }

    void getSubsets(int start, int end, vector<int>& nums, vector<int> subset, vector<vector<int>>& output) {
        vector<int> localVec;
        for (int el : subset) localVec.push_back(el);

        if (start == end) {
            localVec.push_back(nums[start]);
            output.push_back(localVec);
            output.push_back(subset);
            return;
        }
        localVec.push_back(nums[start]);
        getSubsets(start + 1, end, nums, localVec, output);
        getSubsets(start + 1, end, nums, subset, output);
    }

    // single subset, poping last element while backtracking, memory efficient
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> output;
        int start = 0;
        vector<int> subset;
        getSubsets(start, nums, subset, output);
        return output;
    }

    void getSubsets(int start, vector<int>& nums, vector<int>& subset, vector<vector<int>>& output) {

        if (start == nums.size() - 1) {
            subset.push_back(nums[start]);
            output.push_back(subset);
            subset.pop_back();
            output.push_back(subset);
            return;
        }
        subset.push_back(nums[start]);
        getSubsets(start + 1, nums, subset, output);
        subset.pop_back();
        getSubsets(start + 1, nums, subset, output);
    }
};