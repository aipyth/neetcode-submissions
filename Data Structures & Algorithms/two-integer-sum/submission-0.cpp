class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for (auto it = nums.begin(); it != nums.end(); ++it) {
            for (auto ti = it + 1; ti != nums.end(); ++ti) {
                if (*it + *ti == target) {
                    return vector<int> {
                        static_cast<int>(distance(nums.begin(), it)),
                        static_cast<int>(distance(nums.begin(), ti)),
                    };
                }
            }
        }
        return {};
    }
};
