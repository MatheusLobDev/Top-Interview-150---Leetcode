class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> freq;
        int i = 0;
        int j = 1;
        int sub = 1;
        if(s.length() == 1){
            return 1;
        }
        if(s.length() == 0){
            return 0;
        }

        freq[s[i]]++;
        while(j <= s.length()-1){
            if(freq[s[j]] == 0){
                sub = max(sub,j-i+1);
                freq[s[j]]++;
                j++;
            }else if(s[i] == s[j]){
                i++;
                j++;
            }else if(s[i] != s[j]){
                freq[s[i]]--;
                i++;
            }
        }
        return sub;
    }
};
