class Solution {
public:
    int characterReplacement(string s, int k) {
        int lookup[26] = {0};
        int result = 0;
        int j = 0;
        int i = 0;
        int max_freq = 0;

        while (i < s.size()) {
            lookup[s[i] - 'A']++;
            max_freq = max(max_freq, lookup[s[i] - 'A']);

            while ((i - j + 1) - max_freq > k) {
                lookup[s[j] - 'A']--;
                j++;
            }

            result = max(result, i - j + 1);
            i++;
        }

        return result;
    }
};
