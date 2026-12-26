class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        vector<pair<char,int>>v;
        for(pair<char,int> it:mp){
            v.push_back({it.first,it.second});
        }

        sort(v.begin(),v.end(),[](auto a , auto b){
        return a.second>b.second;
        });

        string ans="";
        for(auto it:v){
            for(int i=0;i<it.second;i++){
                ans+=it.first;
            }
        }
        return ans;
    }
};