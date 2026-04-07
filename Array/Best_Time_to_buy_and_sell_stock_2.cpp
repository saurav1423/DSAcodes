You are given an integer array prices where prices[i] is the price of a given stock on the ith day.

On each day, you may decide to buy and/or sell the stock. You can only hold at most one share of the stock at any time. However, you can sell and buy the stock multiple times on the same day, ensuring you never hold more than one share of the stock.

Find and return the maximum profit you can achieve.

link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/description/

key:

see in first type we had to buy once and sell once, so we tried to find max profit by tracking minium
but here we can buy and sell multiple times, so keep adding profit everytime when prices[i]>prices[i-1]

soln:

 int maxProfit(vector<int>& prices) {
    if(prices.size() < 2) return 0;
    int maxProfit = 0;
    int n = prices.size();

    for(int i=1; i<n; i++){
        if(prices[i] > prices[i-1]){
            maxProfit += prices[i] - prices[i-1];
        }
    }
    return maxProfit;
}