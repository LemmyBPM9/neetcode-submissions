class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int sum = 0;
        int temp = 0;
        for(int i = 0; i < prices.size(); i ++)
        {
            for(int j = i + 1; j < prices.size(); j ++)
            {
                temp = prices[j] - prices[i];
                sum = max(temp, sum);
            }
        }
        if (sum < 0)
            return 0;
        return sum;
    }
};
