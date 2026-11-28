#include <cstddef>
#include <map>
#include <vector>

class Solution {
public:
    std::vector<int> topKFrequent(std::vector<int>& nums, int k) {
        std::map<int, int> counts;

        for (std::size_t i = 0; i < nums.size(); i++) {
            counts[nums[i]] += 1;
        }

        std::vector<int> result;

        for (int pick = 0; pick < k; pick++) {
            int highestCount = 0;
            int bestNumber = 0;

            for (auto it = counts.begin(); it != counts.end(); it++) {
                if (it->second > highestCount) {
                    highestCount = it->second;
                    bestNumber = it->first;
                }
            }

            result.push_back(bestNumber);
            counts.erase(bestNumber);
        }

        return result;
    }
};