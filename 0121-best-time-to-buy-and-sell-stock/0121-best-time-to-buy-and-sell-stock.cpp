class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minprice = prices[0], maxprofit = 0, currprofit = 0;
        for (int i = 1; i < prices.size(); i++) {
            minprice = min(prices[i], minprice);
            currprofit = prices[i] - minprice;
            maxprofit = max(maxprofit, currprofit);
        }
        return maxprofit;
    }
};