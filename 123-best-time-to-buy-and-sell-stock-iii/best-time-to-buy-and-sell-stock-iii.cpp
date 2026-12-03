class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int m = prices.size() ;
        vector<vector<vector<int>>> dp(m, vector<vector<int>>(2,vector<int>(3,-1))) ;
        return f( 0, 1, prices, 2, dp );
        
    }
    
    int f(int i, int buy, vector<int>&prices, int cap,  vector<vector<vector<int>>>&dp){
        int n = prices.size();
        if(i==n) return 0 ;
        if(cap==0) return 0 ;
        if(dp[i][buy][cap]!=-1) return dp[i][buy][cap] ;
        long profit = 0 ;
        if(buy){
            profit = max( -prices[i] + f(i+1, 0, prices, cap, dp) , 0 + f(i+1, 1, prices, cap, dp)) ;

        }
        else {
             profit = max( prices[i] + f(i+1, 1, prices, cap-1,  dp) , 0 + f(i+1, 0, prices, cap, dp)) ;
        }
        return dp[i][buy][cap] = profit ;
    }

};