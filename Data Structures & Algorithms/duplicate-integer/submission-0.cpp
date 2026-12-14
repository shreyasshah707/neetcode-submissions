class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> visited;
        visited.reserve(nums.size());
        for(int num : nums){
            if(!visited.insert(num).second){
                return true;
            }
        }
        return false;
    }
};
