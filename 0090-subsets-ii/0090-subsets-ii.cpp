
class Solution {
public:
    void findSubsets(vector<int>& nums,
                     vector<vector<int>>& ans,
                     vector<int>& temp, int i) {

        // Base case
        ans.push_back(temp);

        // Recursion
        for(int j = i; j < nums.size(); j++) {

            // Skip duplicates at the same level
            if(j > i && nums[j] == nums[j-1]) {
                continue;
            }

            // YES: Include element
            temp.push_back(nums[j]);

            findSubsets(nums, ans, temp, j+1);

            // Backtracking
            temp.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        vector<int> temp;

        findSubsets(nums, ans, temp, 0);

        return ans;
    }
};
