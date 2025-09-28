// Example: Two Sum
// Problem: https://leetcode.com/problems/two-sum/

#include "two_sum.h"
using namespace std;

/**
 * @brief Finds two indices in the array such that their values add up to the target.
 * @param nums The input array of integers.
 * @param target The target sum.
 * @return vector<int> A vector containing the two indices. If no solution is found, returns an empty vector.
 */
vector<int> twoSum(vector<int>& nums, int target)
{
    unordered_map<int, int> m;
    for (int i = 0; i < (int)nums.size(); ++i) {
        int complement = target - nums[i];
        if (m.count(complement))
        {
            return {m[complement], i};
        }
        m[nums[i]] = i;
    }
    return {};
}
