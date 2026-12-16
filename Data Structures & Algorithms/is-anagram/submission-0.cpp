class Solution {
public:
    bool isAnagram(string s, string t) {

    if (s.size() != t.size())
    return false;
    
    vector<int> vec(26);

    for(int i=0 ; i<s.size() ; i++){
       vec[s[i]-'a']++;
    }

    for(int i=0 ; i<t.size() ; i++){
        int x = -- vec[t[i]-'a'];
        if(x<0) 
        return false;
    }
    return true;
    }
};
