
class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size() != t.size()) {
            return false;
        }

        unordered_map<char,int> mp1;
        unordered_map<char,int> mp2;

        // Frequency of s
        for(int i = 0; i < s.size(); i++) {
            mp1[s[i]]++;
        }

        // Frequency of t
        for(int i = 0; i < t.size(); i++) {
            mp2[t[i]]++;
        }

        // Compare frequencies
        for(int i = 0; i < s.size(); i++) {

            if(mp1[s[i]] != mp2[s[i]]) {
                return false;
            }
        }

        return true;
    }
};
