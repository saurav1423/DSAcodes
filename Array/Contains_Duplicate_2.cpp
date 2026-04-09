Given an integer array nums and an integer k, return true if there are two distinct indices i and j in the array such that nums[i] == nums[j] and abs(i - j) <= k.

leetcode: https://leetcode.com/problems/contains-duplicate-ii/description/
eg: Input: nums = [1,2,3,1], k = 3
Output: true

optimal:
 bool containsNearbyDuplicate(vector<int>& nums, int k) {
    unordered_map<int, int> mp;
    for(int i=0; i<nums.size(); i++){
        if(mp.find(nums[i]) != mp.end()){
            if(i - mp[nums[i]]<= k){
                return true;
            }
        }
        mp[nums[i]] = i;
    }
    return false;
}

more optimal:
upar wale ka space 0(n), niche wale ka space 0(k)

bool containsNearbyDuplicate(vector<int>& nums, int k) {
    unordered_set<int> s;
    int left = 0;
    for(int i=0;i<nums.size(); i++){
        if(i-left >k){
            s.erase(nums[left]);
            left++;
        }

        if(s.find(nums[i]) != s.end())
            return true;
        else
            s.insert(nums[i]);  

    }
    return false;
}