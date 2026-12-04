class Solution {
public:

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> m;
        
        for(const auto& str : strs){
            int hash_arr[26] = {};
            string hash = "";

            for(auto c : str) hash_arr[c-'a']++;

            for(int i = 0; i < 26; i++) hash += hash_arr[i] + ':';

            m[hash].push_back(str);
        }
        vector<vector<string>> results;
        
        for(const auto& e : m) results.push_back(e.second);

        return results;
    }
};
