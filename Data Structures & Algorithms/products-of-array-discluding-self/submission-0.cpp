class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int num_of_zeros = 0;
        int n = nums.size();
        long long mul_without_zeros = 1;
        vector<int> results(n, 0);
        for (auto num : nums) {
            if (num == 0)
                num_of_zeros++;
            else
                mul_without_zeros *= num;

            if (num_of_zeros >= 2) return results;
        }

        if (num_of_zeros == 1) {
            for (int i = 0; i < n; i++) {
                if (nums[i] == 0) {
                    results[i] = mul_without_zeros;
                    return results;
                }
            }
        } else {
            for (int i = 0; i < n; i++) results[i] = mul_without_zeros / nums[i];
        }
        return results;
    }
};
