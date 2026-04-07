Given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.
link: https://leetcode.com/problems/two-sum/description/

brute: 
 vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;

        if(nums.size() == 0) return ans;

        for(int i=0; i<nums.size()-1; i++){
            for(int j=i+1; j<=nums.size()-1; j++){
                if(nums[i] + nums[j] == target){
                    ans.push_back(i);
                    ans.push_back(j);
                }
            }
        }
        return ans;
 }

 --------------------------------------------------------------------------------------------

optimal:
   vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        unordered_map<int, int> mp;

        if(nums.size() < 2) return ans;

        for(int i=0; i<nums.size(); i++){
            int needed = target - nums[i];
            if(mp.find(needed) != mp.end()){
                ans.push_back(i);
                ans.push_back(mp[needed]);
                return ans; // as ques gurantee exactly one soln
            }
            mp[nums[i]] = i;
        }

        return ans;
    }
    space: 0(n) time: 0(n) in avg and 0(n^2) in worst due to hash collision

 --------------------------------------------------------------------------------------------    
    
one more better soln can be use two pointer approach but that will require sorting the array and we will lose the original indices. So we can create a vector of pairs to store the value and its original index, sort it based on values and then apply two pointer approach. This will give us the original indices in the end.

vector<int> twoSum(vector<int>& nums, int target) {
    vector<int> ans;
    vector<pair<int, int>> vp; // {value, index}

    if(nums.size() < 2) return ans;

    for(int i=0; i<nums.size(); i++){
        vp.push_back({nums[i], i});
    }

    sort(vp.begin(), vp.end());

    int left = 0, right = vp.size() - 1;

    while(left < right){
        int sum = vp[left].first + vp[right].first;
        if(sum == target){
            ans.push_back(vp[left].second);
            ans.push_back(vp[right].second);
            return ans; // as ques gurantee exactly one soln
        }
        else if(sum < target){
            left++;
        }
        else{
            right--;
        }
    }

    return ans;
}
space: 0(n) time: 0(n log n) due to sorting