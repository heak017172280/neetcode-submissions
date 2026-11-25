#include <unordered_map>
#include <vector>
class Solution {
public:
    vector <int> sort_vector(vector<int>& vector_2)
    {
        if(vector_2[0]>vector_2[1])
        {
            return {vector_2[1],vector_2[0]};
        }
        else 
        return {vector_2[0],vector_2[1]};
        return {};
    }
    vector<int> twoSum(vector<int>& nums, int target) 
    {
        vector<int> vec;
        unordered_map<int,vector<int>> check_map;
        for(int i = 0; i<nums.size();i++)
        {
            int value = nums[i];
            check_map[value];
            check_map[value].push_back(i);
        }
        for(auto item : check_map)
        {
            if(item.second.size() == 0)
            continue;
            int find_target = target - item.first;
            if(check_map.count(find_target) != 0)
            {
                if(find_target == item.first)
                {
                    vector<int>  vec_1 = {check_map[find_target][0],check_map[find_target][1]};            
                    return sort_vector(vec_1);
                }
                else
                {
                    vector<int>  vec_1 = {check_map[item.first][0], check_map[find_target][0]};
                    return sort_vector(vec_1);
                }
            }
        }
        return {};
    }
};
