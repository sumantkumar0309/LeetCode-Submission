class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = prices[0];
        int maxProfit=0;

        for(int day=0;day<prices.size();day++){
            if(minPrice > prices[day]){
                minPrice = prices[day];
            }
            int currProfit = prices[day]- minPrice;
            if(maxProfit < currProfit){
                maxProfit = currProfit;
            }
        }
        return maxProfit;
    }
};