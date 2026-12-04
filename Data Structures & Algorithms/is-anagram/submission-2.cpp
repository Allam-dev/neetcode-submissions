class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        map<int,int> ss;
        map <int,int> tt;
        for(int i = 0; i<s.length();i++){
            ss[s[i]]++;
            tt[t[i]]++;
        }

        return ss == tt;
        
    }
};
