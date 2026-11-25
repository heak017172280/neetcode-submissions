#include <unordered_map>
#include <vector>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) 
    {
        vector<int> vec;
        unordered_map<int,vector<int>> check_map;
        for(int i = 0; i<nums.size();i++)
        {
            int value = nums[i];
            check_map[value].push_back(i);
        }
        for(auto &item : check_map)
        {
            int find_target = target - item.first;
            if(check_map.count(find_target) != 0)
            {
                if(find_target == item.first)
                {
               
                    int a = check_map[find_target][0];
                    int b = check_map[find_target][1];        
                    return {min(a,b), max(a,b)};
                }
                else
                {
                    int a = check_map[item.first][0];
                    int b = check_map[find_target][0];
                    return {min(a,b), max(a,b)};
                }
            }
        }
        return {};
    }
};
