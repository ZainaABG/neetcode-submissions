class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

       unordered_map<string, vector<string>> mapper;

       for(const auto& val: strs){
        string key = val;
        sort(key.begin() ,  key.end());
        mapper[key].push_back(val);
       }

       vector<vector<string>> result;
       for(auto& pair:mapper){
        result.push_back(pair.second);
       }
       
       return result;
    }
};
