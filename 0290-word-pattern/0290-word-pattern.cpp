// class Solution {
// public:
//     bool wordPattern(string pattern, string s) {
//         // unordered_map<char,int> mp1;
//         //  unordered_map<char,int> mp2;
//         unordered_map<char,string> mp1;
// unordered_map<string,char> mp2;

//          stringstream ss(s);
//          string word;
//          while(ss>>word){
//             for(int i=0;i<pattern.size();i++){
//                 if(mp1.find(pattern[i])!=mp1.end() && mp1[pattern[i]]!=word)
//                 return false;

//                          if(mp2.find(word[i])!=mp2.end() && mp2[word[i]]!=pattern[i])
//                 return false;
//             }
//             mp1[pattern[i]]=word[i];
//             mp2[word[i]]=pattern[i];
//             i++;
//          }
//          return true;
//     }
// };


class Solution {
public:
    bool wordPattern(string pattern, string s) {

        unordered_map<char,string> mp1;
        unordered_map<string,char> mp2;

        stringstream ss(s);
        string word;

        int i = 0;

        while(ss >> word) {

            if(i >= pattern.size())
                return false;

            if(mp1.find(pattern[i]) != mp1.end() &&
               mp1[pattern[i]] != word)
                return false;

            if(mp2.find(word) != mp2.end() &&
               mp2[word] != pattern[i])
                return false;

            mp1[pattern[i]] = word;
            mp2[word] = pattern[i];

            i++;
        }

        return i == pattern.size();
    }
};
