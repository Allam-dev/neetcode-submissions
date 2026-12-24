class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();
        int next, pre;
        for(int i = 0; i < n;i++){
            next = i == n-1 ? 0: i+1;
            pre = i == 0 ? n-1: i-1;

            if(nums[i] < nums[next] && nums[i] < nums[pre]) return nums[i];
        }
        return nums[0];
    }
};
