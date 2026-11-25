#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target)
    {
        unordered_map<int, int> check_map;
        check_map.reserve(nums.size());

        for(int i = 0; i < nums.size(); i++)
        {
            int find_target = target - nums[i];

            auto it = check_map.find(find_target);

            if(it != check_map.end())
                return {it->second, i};

            check_map[nums[i]] = i;
        }

        return {};
    }
};