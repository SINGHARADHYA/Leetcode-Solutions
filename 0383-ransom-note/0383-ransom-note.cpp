// class Solution {
// public:
//     bool canConstruct(string ransomNote, string magazine) {
//         unordered_map<char,int>mp1;
//              unordered_map<char,int>mp2;
//              for(int i=0;i<ransomNote.size();i++){
//                 mp1[ransomNote[i]]++;
//              }

//               for(int j=0;j<magazine.size();j++){
//                 mp1[magazine[j]]++;
//              }

//              for(char ch:ransomNote){
//                 if(mp1[ch]>mp2[ch]){
//                     return false;
//                 }
//              }
//              return true;
//     }
// };

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {

        unordered_map<char,int> mp1;
        unordered_map<char,int> mp2;

        for(int i=0; i<ransomNote.size(); i++){
            mp1[ransomNote[i]]++;
        }

        for(int j=0; j<magazine.size(); j++){
            mp2[magazine[j]]++;
        }

        for(char ch : ransomNote){

            if(mp1[ch] > mp2[ch]){
                return false;
            }
        }

        return true;
    }
};