Given an integer array nums, find a subarray that has the largest product, and return the product.
The test cases are generated so that the answer will fit in a 32-bit integer.
Note that the product of an array with a single element is the value of that element.

link: https://leetcode.com/problems/maximum-product-subarray/description/

optimal:
int maxProduct(vector<int>& nums) {

    int prefix = 1, suffix = 1;
    int ans = INT_MIN;
    int n = nums.size();
    for(int i=0; i<n; i++){
        if(prefix == 0) prefix = 1;
        if(suffix == 0) suffix = 1;

        prefix = prefix*nums[i];
        suffix = suffix*nums[n-i-1];

        ans = max(ans, max(prefix, suffix));
    }

    return ans;
    
}