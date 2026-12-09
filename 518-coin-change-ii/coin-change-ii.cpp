class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size() ;
        vector<vector<int>> dp( n, vector<int>( amount + 1 , -1 )) ;

        return f( coins.size() - 1, coins, amount, dp ) ;


        
    }

    int f( int i, vector<int> &coins, int amount, vector<vector<int>> & dp ){
        if( i == 0 ){
            if( amount % coins[i] == 0 ){
                return 1 ;
            }
            else return 0 ;
        }
        if( dp[i][amount] != -1 ) return dp[i][amount] ;
        int ntake = f( i - 1, coins, amount, dp ) ;
        int take = 0 ;
        if( coins[i] <= amount ){
            take = f( i, coins, amount - coins[i], dp ) ;
        }
        return dp[i][amount] = take + ntake ;
    }
};