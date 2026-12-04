class Solution {
    struct myComp {
        constexpr bool operator()(pair<int, int> const& a, pair<int, int> const& b) const noexcept {
            return a.second < b.second;
        }
    };

   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> counts;
        priority_queue<pair<int, int>, vector<pair<int, int>>, myComp> pq;
        vector<int> results;

        for (const int i : nums) counts[i]++;  // O(n)

        // number of distinct elements in nums = x
        for (const auto& p : counts) pq.push(p);  // O(xlogx)

        // O(k logx)
        for (int i = 0; i < k; i++) {
            results.push_back(pq.top().first);
            pq.pop();
        }

        return results;
    }
};
