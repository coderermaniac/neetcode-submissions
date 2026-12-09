class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int totsum = 0;

        for(int i = 0; i < nums.size(); i++){
            totsum += nums[i];
        }

        if(totsum - target < 0) return 0;

        if((totsum - target) % 2 != 0) return 0;

        int newTarget = (totsum - target) / 2;

        vector<vector<int>> dp(nums.size(),
                               vector<int>(newTarget + 1, -1));

        return f(nums.size() - 1, nums, newTarget, dp);
    }

    int f(int i, vector<int>& nums, int target,
          vector<vector<int>>& dp){

        if(i == 0){
            if(target == 0 && nums[0] == 0) return 2;
            if(target == 0 || nums[0] == target) return 1;
            return 0;
        }

        if(dp[i][target] != -1) return dp[i][target];

        int ntake = f(i - 1, nums, target, dp);

        int take = 0;

        if(nums[i] <= target){
            take = f(i - 1, nums, target - nums[i], dp);
        }

        return dp[i][target] = take + ntake;
    }
};