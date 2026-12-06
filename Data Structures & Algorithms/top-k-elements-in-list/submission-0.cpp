class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
     std::unordered_map<int, int> freq;
    freq.reserve(nums.size());
    for (int num : nums) {
        ++freq[num];
    }

    int n = static_cast<int>(nums.size());
    std::vector<std::vector<int>> buckets(n + 1);
    for (const auto& [num, count] : freq) {
        buckets[count].push_back(num);
    }

    std::vector<int> result;
    result.reserve(k);
    for (int count = n; count > 0; --count) {
        for (int num : buckets[count]) {
            result.push_back(num);
            if (static_cast<int>(result.size()) == k) {
                return result;
            }
        }
    }

    return result;
    }
};
