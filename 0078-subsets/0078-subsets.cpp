class Solution {
public:
    void findSubsets(vector<int>& nums,vector<vector<int>>& ans,vector<int>& temp, int i){
        //base case
        if(i == nums.size()){
            ans.push_back(temp);
            return;
        }
        //recursion case
        //yes
        temp.push_back(nums[i]);
        findSubsets(nums,ans,temp,i+1);
        //backtracking
        temp.pop_back();
        //no
        findSubsets(nums,ans,temp,i+1);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        findSubsets(nums,ans,temp,0);
        return ans;
    }
};