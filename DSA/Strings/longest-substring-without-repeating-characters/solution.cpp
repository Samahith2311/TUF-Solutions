#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestNonRepeatingSubstring(string& s) {
        vector<int> lastSeen(256, -1);
        int left = 0;
        int maxLen = 0;

        for (int right = 0; right < static_cast<int>(s.size()); ++right) {
            unsigned char ch = static_cast<unsigned char>(s[right]);
            if (lastSeen[ch] >= left) {
                left = lastSeen[ch] + 1;
            }
            lastSeen[ch] = right;
            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};