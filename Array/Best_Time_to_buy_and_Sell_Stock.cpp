You are given an array prices where prices[i] is the price of a given stock on the ith day.

You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in the future to sell that stock.

Return the maximum profit you can achieve from this transaction. If you cannot achieve any profit, return 0.
link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

brute:
int maxProfit(vector<int>& prices) {
    int maxProfit = 0;
    int n = prices.size();
    for(int i=0; i<n-1; i++){
        for(int j=i+1; j<n; j++){
            if(prices[j]-prices[i]>0 and prices[j]-prices[i]>maxProfit){
                maxProfit = prices[j]-prices[i];
            }
        }
    }
    return maxProfit;
}

optimal:
int maxProfit(vector<int>& prices) {
    if(prices.empty()) return 0;
    
    int maxProfit = 0;
    int n = prices.size();
    int min_so_far = prices[0];

    for(int i=1; i<n; i++){
        min_so_far = min(min_so_far, prices[i]);
        maxProfit = max(maxProfit, prices[i]-min_so_far);
    }
    return maxProfit;
}

same type questions: 
  maximize difference
buy before sell
max profit