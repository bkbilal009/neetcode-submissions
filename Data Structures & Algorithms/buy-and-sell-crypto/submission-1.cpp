class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = 0;
        int max_Profit = 0; 
        
        for (int sell=1; sell<prices.size();sell++){
            if (prices[sell] < prices[buy]){
                buy = sell;
            }
            else{
                int profit = prices[sell] - prices[buy];
                max_Profit = max(max_Profit,profit);
            }
        }

        return max_Profit;

    }
};
