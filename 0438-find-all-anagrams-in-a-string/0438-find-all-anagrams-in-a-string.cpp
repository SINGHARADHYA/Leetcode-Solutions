// // class Solution {
// // public:
// //     vector<int> findAnagrams(string s, string p) {
// //         vector<int> ans;

// //         if(s.size()<p.size()){
// //             return ans;
// //         }
// //         unordered_map<char,int> mp1;
// //         unordered_map<char,int>mp2;
// //         for(int i=0;i<p.size();i++){
// //             mp1[p[i]]++;
// //             mp2[s[i]]++;
// //         }
// //         if(mp1==mp2){
// //             ans.push_back(0);
// //         }
// //         for(int i=0;i<s.size()-p.size();i++){
// //             mp2[s[i]]--;

// //             mp2[s[i+p.size()]]++;
// //             if(mp1==mp2){
// //                 ans.push_back(i+1);
// //             }
// //         }
// //             return ans;
// //     }
// // };

// class Solution {
// public:
//     vector<int> findAnagrams(string s, string p) {
//         vector<int> ans;

//         // if(s.size() < p.size())
//         //     return ans;

//         unordered_map<char, int> mp1, mp2;

//         // Pattern aur first window ki frequency
//         for(int i = 0; i < p.size(); i++) {
//             mp1[p[i]]++;
//             mp2[s[i]]++;
//         }

//         // First window check
//         if(mp1 == mp2)
//             ans.push_back(0);

//         // Sliding Window
//         for(int i = 0; i < s.size() - p.size(); i++) {

//             // Remove old character
//             mp2[s[i]]--;
//             if(mp2[i]==0){
//                 mp2.erase(s[i]);
//             }

//             // Add new character
//             mp2[s[i + p.size()]]++;

//             // Check frequency
//             if(mp1 == mp2)
//                 ans.push_back(i + 1);
//         }

//         return ans;
//     }
// };

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {

        vector<int> ans;

        if(s.size() < p.size()) {
            return ans;
        }

        unordered_map<char, int> mp1, mp2;

        // Pattern aur first window ki frequency
        for(int i = 0; i < p.size(); i++) {
            mp1[p[i]]++;
            mp2[s[i]]++;
        }

        // First window check
        if(mp1 == mp2) {
            ans.push_back(0);
        }

        // Sliding Window
        for(int i = 0; i < s.size() - p.size(); i++) {

            // Remove old character
            mp2[s[i]]--;

            if(mp2[s[i]] == 0) {
                mp2.erase(s[i]);
            }

            // Add new character
            mp2[s[i + p.size()]]++;

            // Compare frequency
            if(mp1 == mp2) {
                ans.push_back(i + 1);
            }
        }

        return ans;
    }
};