class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int n = stones.size() ;
        int sum = 0 ;
        for( int i = 0 ; i < stones.size() ; i ++ ){
            sum += stones[i] ;
        }
        int tar =  sum / 2 ;
        vector<vector<int>> dp( n , vector<int>( tar + 1, -1)) ;
        int s1= f( stones.size() - 1, stones, tar, dp ) ;
        return sum - 2 * s1 ;

        
    }

    int f( int i, vector<int> &stones , int tar, vector<vector<int>> & dp ){
        if( i == 0 ){
            if( stones[i] <=  tar ) return stones[i] ;
            else return 0 ;
        }
        if( dp[i][tar] != -1 ) return dp[i][tar] ;
        int ntake =  f( i - 1, stones, tar, dp ) ;
        int take = 0 ;
        if( stones[i] <=tar ){
            take = stones[i] + f( i - 1, stones, tar - stones[i], dp ) ;
        }
        return dp[i][tar] = max( ntake, take ) ;
    }
};