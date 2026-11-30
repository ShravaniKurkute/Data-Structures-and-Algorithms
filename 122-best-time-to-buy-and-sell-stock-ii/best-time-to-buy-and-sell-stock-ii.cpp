class Solution {
public:
    int solve(int ind, int buy, vector<int>& prices, vector<vector<int>>& dp){
        if(ind == prices.size()) return 0;
        if(dp[ind][buy] != -1) return dp[ind][buy];
        int profit = 0;
        if(buy == 1){
            profit = max(-prices[ind] + solve(ind+1, 0, prices, dp),
                         solve(ind+1, 1, prices, dp));
        }
        else{
            profit = max(prices[ind] + solve(ind+1, 1, prices, dp),
                        solve(ind+1, 0, prices, dp));
        }
        return dp[ind][buy] = profit;
    }
    int maxProfit(vector<int>& prices) {
        // Greedy approach
        // int n = prices.size();
        // int start = prices[0];
        // int profit = 0;
        // for(int i=1; i<n; i++){
        //     if(start < prices[i]){
        //         profit += prices[i] - start;
        //     }
        //     start = prices[i];
        // }
        // return profit;

        // DP approach
        int n = prices.size();
        //vector<vector<int>> dp(n+1, vector<int>(2, -1));
        //return solve(0, 1, prices, dp);

        //dp[n][0] = dp[n][1] = 0;
        vector<int> ahead(2, 0), curr(2, 0);
        for(int ind=n-1; ind>=0; ind--){
            for(int buy=0; buy<=1; buy++){
                int profit = 0;
                if(buy == 1){
                    profit = max(-prices[ind] + ahead[0], ahead[1]);
                }
                else profit = max(prices[ind] + ahead[1], ahead[0]);
                //dp[ind][buy] = profit;
                curr[buy] = profit;
            }
            ahead = curr;
        }
        //return dp[0][1];
        return ahead[1];
    }
};