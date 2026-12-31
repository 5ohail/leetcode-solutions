class Solution {
private:
    int expandAroundCenter(const string& s, int left, int right) {
        while (left >= 0 && right < s.size() && s[left] == s[right]) {
            left--;
            right++;
        }
        // When the loop stops, left and right have stepped 1 too far on each side.
        // Actual length = (right - 1) - (left + 1) + 1 = right - left - 1
        return right - left - 1;
    }

public:
    string longestPalindrome(string s) {
        if (s.empty()) return "";

        int start = 0;
        int maxLen = 1;

        for (int i = 0; i < s.size(); i++) {
            int len1 = expandAroundCenter(s, i, i);     // Odd length
            int len2 = expandAroundCenter(s, i, i + 1); // Even length
            int len = max(len1, len2);

            if (len > maxLen) {
                maxLen = len;
                // Compute starting index from center i and palindrome length len
                start = i - (len - 1) / 2;
            }
        }

        return s.substr(start, maxLen);
    }
};
