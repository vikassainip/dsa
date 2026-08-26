class Solution {
public:
    bool isPalindrome(string s) {
        auto start = 0;
        auto end = s.size() - 1;
        while(start < end) {
            if (!isAlphaNumeric(s[start])) {
                start++;
                continue;
            }
            if (!isAlphaNumeric(s[end])) {
                end--;
                continue;
            }
            if (tolower(s[start]) != tolower(s[end])) return false;
            start++; end--;
        }
        return true;
    }

    bool isAlphaNumeric(char c) {
        if (c >= '0' && c <= '9') return true;
        if (c >= 'A' && c <= 'Z') return true;
        if (c >= 'a' && c <= 'z') return true;
        return false;
    }
};