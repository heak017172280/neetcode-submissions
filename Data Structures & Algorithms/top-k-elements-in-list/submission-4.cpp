class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        unordered_map<int,int> check_map;
        for(int i = 0 ;i <nums.size();i++)
        {
            check_map[nums[i]]++;
        }
        vector<int> res;
        vector<vector<int>> temp_vec;
        temp_vec.resize(2001);
        for(auto& temp : check_map)
        {
            int ek = temp.second;
            temp_vec[ek].push_back(temp.first);
        }
        for(int i = temp_vec.size()-1 ; i > 0 ; i--)
        {
            if(temp_vec[i].size() == 0)
                continue;
            for(int j = 0 ; j<temp_vec[i].size();j++)
            {
                if(k == 0)
                break;
                res.push_back(temp_vec[i][j]);
                k--;
            }
 
        }
        return res;
    }
};
