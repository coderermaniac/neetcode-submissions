class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int m = coins.size() ;
        vector<vector<int>> dp ( m , vector<int> ( amount +1 , -1 )) ;
        int ans = f( 0, coins, amount, dp ) ;
        if( ans >= 1e9 ) return -1 ;
        else return ans ;
        
    }

    int f( int i, vector<int> &coins, int amount, vector<vector<int>> & dp  ){
        int n = coins.size() ;
        if( i == n-1 ){
            if( amount % coins[i] == 0 ) return amount / coins[i] ;
            else return 1e9 ;
        }
        if( dp[i][amount] != -1 ) return dp[i][amount] ;
        int ntake = 0 + f( i + 1, coins, amount, dp ) ;
        int take = INT_MAX ;
        if( amount >= coins[i] ){
            take = 1 + f ( i, coins, amount - coins[i], dp ) ;

        }
        return dp[i][amount] =  min( take, ntake ) ;
    }
};