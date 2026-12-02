class Solution {
public:

    unordered_map<int,string> temp_map;
    int j = 0;
    string encode(vector<string>& strs) 
    {
        string test;
        for(int i = 0; i< strs.size(); i++)
        {
            temp_map[j] = strs[i];
            j++;
            test += strs[i];
        }
        return test;
    }

    vector<string> decode(string s) 
    {
        vector<string> sol;
        for(int i = 0 ; i< j; i++)
        {
            sol.push_back(temp_map[i]);
        }
        return sol;
    }
};
