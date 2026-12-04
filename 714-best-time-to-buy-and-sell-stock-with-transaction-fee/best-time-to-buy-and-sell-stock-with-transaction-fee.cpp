class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int m = prices.size() ;
        vector<vector<int>> dp( m, vector<int>( 2, -1 )) ;
        return f( 0, 1, prices, fee, dp) ;
        
    }
    
    int f( int i, int buy, vector<int>& prices, int fee, vector<vector<int>> &dp ){
        int n =  prices.size() ;
        if(i == n ) return 0 ;
        if( dp[i][buy] != -1 ) return dp[i][buy] ;
        long profit = 0 ;
        if( buy ){
            profit = max( -prices[i] + f( i+1, 0, prices, fee, dp), 0 + f( i+1, 1, prices, fee, dp)) ;
        }
        else {
            profit = max( -fee + prices[i] + f( i+1, 1, prices, fee, dp), 0 + f( i+1, 0, prices, fee, dp )) ;
            
        }
        return dp[i][buy] = profit ;
    }
};