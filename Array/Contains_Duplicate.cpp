Given an integer array nums, return true if any value appears at least twice in the array, and return false if every element is distinct.

link: https://leetcode.com/problems/contains-duplicate/description

brute:
bool containsDuplicate(vector<int>& nums) {
    int n = nums.size();
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(nums[i] == nums[j]) return true;
        }
    }
    return false;
}

optimal:
bool containsDuplicate(vector<int>& nums) {

    unordered_set<int> s;
    for(int i=0; i<nums.size(); i++){
        if(s.find(nums[i]) != s.end()){
            return true;
        }else{
            s.insert(nums[i]);
        }
    }
    return false; 
}