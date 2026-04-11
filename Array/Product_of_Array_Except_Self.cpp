Given an integer array nums, return an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i].

The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.

You must write an algorithm that runs in O(n) time and without using the division operation.

link: https://leetcode.com/problems/product-of-array-except-self/

brute:
vector<int> productExceptSelf(vector<int>& nums) {
    vector<int> ans;
    for(int i=0; i<nums.size(); i++){
        int prod = 1;
        for(int j=0; j<nums.size(); j++){
            if(i==j){
                continue;
            }
            prod *= nums[j];
        }
        ans.push_back(prod);
    }
    return ans;
}

Better: (space: O(n))
//three arrray to store prefix, suffix and answer
vector<int> productExceptSelf(vector<int>& nums) {

    int n = nums.size();
    vector<int> prefix(n);
    vector<int> suffix(n);
    vector<int> ans(n);

    for(int i=0; i<n; i++){
        if(i == 0){
            prefix[i] = 1;
        }else{
            prefix[i] = prefix[i-1]*nums[i-1];
        }
    }

    for(int i=n-1; i>=0; i--){
        if(i == n-1){
            suffix[i] = 1;
        }else{
            suffix[i] = suffix[i+1]*nums[i+1];
        }
    }
    for(int i=0; i<n; i++){
        ans[i] = prefix[i] * suffix[i];
    }

    return ans;
    
}

optimal: (space: O(1))
//use ans array to store prefix and suffix product and then multiply them to get the final answer
 vector<int> productExceptSelf(vector<int>& nums) {

    int n = nums.size();
    vector<int> ans(n);

    for(int i=0; i<n; i++){
        if(i == 0){
            ans[i] = 1;
        }else{
            ans[i] = ans[i-1]*nums[i-1];
        }
    }

    int suffix = 1;
    for(int i=n-1; i>=0; i--){
        if(i == n-1){
            ans[i] = ans[i];
        }else{
            suffix = suffix*nums[i+1];
            ans[i] = suffix*ans[i];
        }
    }

    return ans;
    
}