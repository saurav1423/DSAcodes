Given the sorted rotated array nums of unique elements, return the minimum element of this array.
Input: nums = [3,4,5,1,2]
Output: 1
link: https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/description/

ques expect ans in 0(logn)

brute: in 0(n) is simple to find

one more soln (which can used as find pivot in roated sorted array)
int findMin(vector<int>& nums) {
    int left = 0;
    int right = nums.size()-1;
    int n = nums.size();
    if(n == 1) return nums[0];
    
    for(int i=0; i<nums.size(); i++){
        if(i==0){
            if(nums[0]<nums[1] && nums[0]<nums[n-1]) return nums[0];
            continue;
        }
        if(i==n-1){
                if(nums[n-1]<nums[n-2] && nums[n-1]<nums[0]) return nums[n-1];
                continue;
        }

        if(nums[i]<nums[i+1] && nums[i]<nums[i-1]) return nums[i];
        
    }
    return -1;
}

optimal: in 0(logn) using binary search

 int findMin(vector<int>& nums) {
    int left = 0;
    int right = nums.size() - 1;

    while(left < right){
        int mid = left + (right - left)/2;
        if(nums[mid] > nums[right]){
            left = mid + 1;
        }
        else{
            right = mid;
        }
    }
    return nums[left];
 }