class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size() ;
        int sum = 0;
        for(int i = 0 ;  i < n ; i ++ ){
            sum +=  nums[i] ;
        }
        int target = sum/2 ;
        if( sum %2 != 0 ) return false ;

        vector<vector<int>> dp ( n , vector<int> ( target + 1 , -1 )) ;
        return f(0, nums, target, dp  ) ;        
    }
    bool f(int i, vector<int>&  nums, int target, vector<vector<int>> &dp  ){
        int m = nums.size() ;
        if( i == m-1 ) return nums[m-1] == target   ;
        if( target == 0 ) return ( true  ) ;
        if( dp[i][target] != -1 ) return dp[i][target] ;

        bool ntake = f( i+1, nums, target, dp ) ;
        bool take = false ;
        if( target >= nums[i] ){
            take = f( i+1, nums,  target - nums[i], dp ) ;
        }
         return dp[i][target] = ( take || ntake ) ;
    }
};