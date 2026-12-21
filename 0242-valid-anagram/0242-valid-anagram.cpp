// class Solution {
// public:
//     bool isAnagram(string s, string t) {
//         if(s.size()!=t.size()){
//             return false;
//         }
//         unordered_map<char,int>mp1;
//      unordered_map<char,int>mp2;

//      for(int i=0;i<s.size();i++){
//         mp1[s[i]]++;
//      }
//      for(int j=0;j<t.size();j++){
//         mp2[t[j]]++;
//      }
//       for(char: s ){
//         if(mp1[ch]!=mp2[ch]){
//             return false;
//         }

//       }
//       return true;
//     }
// };
class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size() != t.size()){
            return false;
        }

        unordered_map<char,int> mp1;
        unordered_map<char,int> mp2;

        for(int i=0; i<s.size(); i++){
            mp1[s[i]]++;
        }

        for(int j=0; j<t.size(); j++){
            mp2[t[j]]++;
        }

        for(char ch : s){
            if(mp1[ch] != mp2[ch]){
                return false;
            }
        }

        return true;
    }
};