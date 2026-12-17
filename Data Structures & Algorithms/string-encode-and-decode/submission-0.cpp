class Solution {
   public:
    string encode(vector<string>& strs) {
        string encoded;
        for (int i = 0; i < strs.size(); i++) {
            encoded += to_string(strs[i].size()) + "#" + strs[i];
        }
        return encoded;
    }
    //"5#hello5#world"
    vector<string> decode(string s) {
        vector<string> result;
        int i = 0;

        while (i < s.size()) {
            int pos = s.find('#', i);

            string num = s.substr(i, pos - i);
            int len = stoi(num);

            string word = s.substr(pos + 1, len);

            result.push_back(word);

            i = pos + 1 + len;
        }

        return result;
    }
};
