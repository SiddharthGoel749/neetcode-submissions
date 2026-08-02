#include <string>
#include <unordered_set>
#include <algorithm>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        unordered_set<char> seen; 
        int ans = 0;
        int l = 0;

        for (int r = 0; r < s.size(); r++) {
           
            while (seen.find(s[r]) != seen.end()) {
                seen.erase(s[l]);
                l++; 
            }

 
            seen.insert(s[r]);

            ans = max(ans, r - l + 1);
        }

        return ans;
    }
};