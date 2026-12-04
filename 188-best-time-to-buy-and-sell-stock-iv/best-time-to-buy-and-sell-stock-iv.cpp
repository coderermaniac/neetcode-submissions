class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int m = prices.size() ;
        vector<vector<vector<int>>> dp( m, vector<vector<int>>( 2, vector<int>( k+1, -1 ))) ;
        return f( 0, 1, k, prices, dp);
        
    }

    int f( int i, int buy, int k, vector<int>&prices, vector<vector<vector<int>>> &dp){
        int n = prices.size() ;
        if( i== n) return 0 ;
        if( k== 0) return 0 ;
        if( dp[i][buy][k] !=-1) return  dp[i][buy][k] ;
        long profit = 0 ;
        if( buy ){
            profit = max( -prices[i] + f( i+1, 0, k, prices, dp) , 0 + f( i+1 , 1, k, prices, dp)) ;
        }
        else {
            profit = max( prices[i] + f( i+1, 1, k-1, prices, dp) , 0 + f( i+1 , 0, k, prices, dp)) ; 
        }
        return  dp[i][buy][k] = profit ;
    }
};