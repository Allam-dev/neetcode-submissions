class Solution {
   public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int l = 0, r = n - 1, mid;
        if (nums[l] > nums[r]) {
            while (l < r) {
                mid = l + (r - l) / 2;
                if (nums[mid] < nums[r])
                    r = mid;
                else
                    l = mid + 1;
            }
            r = n - 1;
            if (!(target >= nums[l] && target <= nums[r])) {
                r = l - 1;
                l = 0;
            }
        }

        while (l <= r) {
            mid = l + (r - l) / 2;
            if (nums[mid] == target) return mid;
            if (nums[mid] > target)
                r = mid - 1;
            else
                l = mid + 1;
        }

        return -1;
    }
};
