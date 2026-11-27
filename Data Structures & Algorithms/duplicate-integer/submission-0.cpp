class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> occurences;
        for (auto it = nums.begin(); it != nums.end(); ++it) {
            occurences.insert(*it);
        }
        return occurences.size() != nums.size();
    }
};