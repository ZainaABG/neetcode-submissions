
class Solution {
public:
    bool hasDuplicate(vector<int> &nums) {
       unordered_set<int>Set1;

       for(int i = 0 ; i < nums.size() ; i++){
        if(Set1.count(nums[i])){
            return true;
        }
        //no match ? put element into set
        Set1.insert(nums[i]);
       }
       return false;
    }
};

