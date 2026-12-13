class Solution {
    public int rob(int[] nums) {
        int n = nums.length;
        int []dp = new int[n];
        Arrays.fill(dp,-1);
        return solve(nums,dp,n,0);
    }
    public int solve(int[] nums, int[] dp, int n,int i){
        //base case
        if(i>=n){
            return 0;
        }
        //already calc
        if(dp[i] != -1){
            return dp[i];
        }
        //pick
        int pick = nums[i] + solve(nums,dp,n,i+2);
        //dont pick
        int notPick = solve(nums,dp,n,i+1);
        //max store in dp array and return
        return dp[i] = Math.max(pick,notPick);
    }
}