class Solution {
private:
    void findSums(int idx, int currentSum, const vector<int>& nums, vector<int>& ans) {
        if (idx == static_cast<int>(nums.size())) {
            ans.push_back(currentSum);
            return;
        }

        // Pick nums[idx]
        findSums(idx + 1, currentSum + nums[idx], nums, ans);

        // Do not pick nums[idx]
        findSums(idx + 1, currentSum, nums, ans);
    }

public:
    vector<int> subsetSums(vector<int>& nums) {
        vector<int> ans;
        findSums(0, 0, nums, ans);
        return ans;
    }
};