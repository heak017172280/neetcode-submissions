class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) 
    {
        vector<string> sort_vec = strs;
        unordered_map<string, vector<int>> check_map;
        vector<vector<string>> res;
        for(int i = 0 ; i< sort_vec.size();i++)
        {
            sort(sort_vec[i].begin(),sort_vec[i].end());
            check_map[sort_vec[i]].push_back(i);
        }
         res.resize(check_map.size());
        int index = 0;
        for(auto& temp : check_map)
        {
            for(int i = 0; i< temp.second.size() ; i++)
            {
                int k = temp.second[i];
                res[index].push_back(strs[k]); 
            }
            index++;
        }
        return res;
    }
};
