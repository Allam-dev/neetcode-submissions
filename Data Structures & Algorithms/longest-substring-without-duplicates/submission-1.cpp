class Solution {

  private:
    int exist(string& s, int start, int end,char target){
        int result = -1;
        for(int i = start; i < end; i++){
            if(s[i] == target)
            {
                result = i;
                break;
            }
        }
        return result;
    }

   public:
    int lengthOfLongestSubstring(string s) {
        int result = 0;
        int j = 0, tmp_index;
        for (int i = 0; i < s.size(); i++) {
            tmp_index = exist(s,j,i,s[i]);
            if (tmp_index != -1) {
                j = tmp_index+1;
            }
            result = max(result, (i - j + 1));
        }

        return result;
    }
};
