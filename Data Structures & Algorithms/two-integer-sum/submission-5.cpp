#include <vector>
#include <unordered_map>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<int, int> numMap; // Stores {number: index}

        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];

            // Check if complement exists in the map
            if (numMap.count(complement)) {
                return {numMap[complement], i};
            }

            // Otherwise, store current number and its index
            numMap[nums[i]] = i;
        }

        return {};
    }
};