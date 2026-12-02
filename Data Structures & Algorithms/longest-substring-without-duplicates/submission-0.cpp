class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int st = 0, end = 0;
        int ans = 0;
        unordered_map<char, int> mp;

        while (end < n) {
            mp[s[end]]++;

            while (mp[s[end]] > 1) {
                mp[s[st]]--;
                st++;
            }

            end++;
            ans = max(ans, end - st);
        }

        return ans;
    }
};
