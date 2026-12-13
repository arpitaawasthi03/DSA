class Solution {
    public boolean canPartition(int[] nums) {
        int n = nums.length;

        //calc total sum
        int sum = 0;
        for(int i=0;i<n;i++){
            sum += nums[i];
        }

        //sum - odd: impossible partition
        if(sum % 2 != 0){
            return false;
        }

        //sum- even: dp implementation
        int target = sum/2;
        boolean[] dp = new boolean[target+1];

        //base case: dp[0] true
        dp[0] = true;

        //traverse
        for(int i=0;i<n;i++){
            //back traverse
            for(int j=target; j>=nums[i]; j--){
                dp[j] = dp[j] || dp[j-nums[i]];
            }
        }
        
        //return
        return dp[target];
    }
}