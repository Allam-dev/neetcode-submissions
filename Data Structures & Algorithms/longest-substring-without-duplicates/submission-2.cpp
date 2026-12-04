class Solution {

   public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> lookup;
        int result = 0;
        int j = 0;
        for (int i = 0; i < s.size(); i++) {
            if (lookup.contains(s[i])) {
                j = max(j,lookup[s[i]]+1);
            }
            lookup[s[i]] = i;
            result = max(result, (i - j + 1));
        }

        return result;
    }
};
