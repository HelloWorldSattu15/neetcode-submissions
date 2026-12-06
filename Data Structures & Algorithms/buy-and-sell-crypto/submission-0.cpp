class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int pr = 0;
        int b = prices[0];

        for(int  i = 1; i < prices.size(); i++){
            if(b < prices[i]){
                pr = max(prices[i] - b, pr);
            }
            else{
              b = prices[i];
            }
        }

        return pr;
    }
};
