Given an integer array nums, find the subarray with the largest sum, and return its sum.

link: https://leetcode.com/problems/maximum-subarray/description

brute:
int maxSubArray(vector<int>& nums) {

    int n = nums.size();
    int ans = nums[0];

    for(int i = 0; i < n; i++) {
        for(int j = i; j < n; j++) {

            int sum = 0;
            for(int k = i; k <= j; k++) {
                sum += nums[k];
            }
            ans = max(ans, sum);
        }
    }
    return ans;
}

better: 
int maxSubArray(vector<int>& nums) {

    int n = nums.size();
    int ans = nums[0];

    for(int i = 0; i < n; i++) {
        int sum = 0;
        for(int j = i; j < n; j++) {
            sum += nums[j];
            ans = max(ans, sum);
        }
    }
    return ans;
}

optimal:
 int maxSubArray(vector<int>& nums) {
    if(nums.size() == 1) return nums[0];
    int ans = nums[0];
    int sum = 0;
    for(int i=0; i<nums.size(); i++){
        sum += nums[i];
        ans = max(sum, ans);
        if(sum<0){
          sum = 0;
        }
    }
    return ans;
}