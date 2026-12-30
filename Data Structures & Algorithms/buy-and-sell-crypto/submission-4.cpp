class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxP = 0, b = prices[0];
        for(int i = 0; i < prices.size(); i++){
            if(prices[i] < b)
                b = prices[i];
            maxP = max(maxP, prices[i]-b);
        }
        return maxP;
    }
};
