
class Solution {
public:
    vector<vector<int>> result;
    vector<int> current;

    void solve(int index, vector<int>& nums, int target) {
        if (target == 0) {
            result.push_back(current);
            return;
        }

        if (index == nums.size() || target < 0)
            return;

        // Include the current number
        current.push_back(nums[index]);
        solve(index, nums, target - nums[index]);

        // Exclude the current number
        current.pop_back();
        solve(index + 1, nums, target);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        solve(0, nums, target);
        return result;
    }
};
