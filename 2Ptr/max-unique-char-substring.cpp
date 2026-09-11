class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.size() == 1 || s.size() == 0) return s.size();
        int start = 0;
        int end = 0;
        int currMax = 0;
        unordered_map<char, int> map;
        while (end < s.size()) {
            if (!map.contains(s[end])) {
                map[s[end]] = end;
                end++;    
            } else {
                int currLen = end - start;
                currMax = max(currMax, currLen);
                int movetill = map[s[end]] + 1;
                while (start < movetill) {
                    map.erase(s[start]);
                    start++;
                }
                map[s[end]] = end;
                end++;
            }
        }
        return max(currMax, end - start);
    }
};