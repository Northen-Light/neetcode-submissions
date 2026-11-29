class Solution {
public:
    bool isAnagram(string s, string t) {    
        vector<int> fre(26, 0);

        for (auto &v: s) {
            fre[v - 'a']++;
        }

        for (auto &v: t) {
            fre[v - 'a']--;
        }

        for (int i = 0; i < 26; i++) {
            if (fre[i]) {
                return false;
            }
        }
        
        return true;
    }
};
