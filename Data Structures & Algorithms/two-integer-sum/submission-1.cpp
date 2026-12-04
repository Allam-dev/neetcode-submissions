class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> m;
        int diff;
        for (int i = 0; i < nums.size(); i++) {
            diff = target - nums[i];
            if(m.contains(diff))
                return {min(i, m[diff]),max(i, m[diff])};
            else m[nums[i]] = i;
        }
    }
};
