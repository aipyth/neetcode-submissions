class Solution {
public:
  vector<int> twoSum(vector<int>& nums, int target) {
    map<size_t, int> differences;
    int difference = 0;
    for (size_t i = 0; i < nums.size(); ++i) {
      if (differences.contains(nums[i])) {
        return {
          static_cast<int>(differences[nums[i]]),
          static_cast<int>(i),
          };
      }
      difference = target - nums[i];
      differences[difference] = i;
    }
    return {};
  }
};
