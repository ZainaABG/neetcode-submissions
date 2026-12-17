class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> maap;
        int result = 0;

        for (int num : nums) {
            if (!maap[num]) {
                maap[num] = maap[num - 1] + maap[num + 1] + 1;
                maap[num - maap[num - 1]] = maap[num];
                maap[num + maap[num + 1]] = maap[num];
                result = max(result, maap[num]);
            }
        }
        return result;
    }
};