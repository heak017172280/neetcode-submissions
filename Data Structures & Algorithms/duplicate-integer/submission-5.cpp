#include <vector>
#include <unordered_map>
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) 
    {
        std::unordered_map<int,int> check_map;
        for(int i =0; i<nums.size();i++)
        {
            int value = nums[i];
            check_map[value] = check_map[value] + 1;
            if(check_map[value] > 1)
            return true;
        }
         return false;
    }
};