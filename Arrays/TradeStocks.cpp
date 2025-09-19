class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int currentprofit =0;

        int leftmin = prices[0];

        int profit = 0;
        
        

        for(int i=1;i<prices.size();i++){
            
                currentprofit=prices[i]-leftmin;  
                profit=max(currentprofit,profit);
                if(prices[i]<leftmin){
                    leftmin = prices[i];
                }

        }


        



        return profit;
    }
};