class Solution {
public:

    string encode(vector<string>& strs) 
    {
        string test;
        for(int i = 0; i< strs.size(); i++)
        {
            int length = strs[i].size();
            test = test + to_string(length) + "#" + strs[i];
        }
        return test;
    }

    vector<string> decode(string s) 
    {
        vector<string> sol;
        string length;
        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] != '#')
                length += s[i];
            else
            {
                int len = stoi(length);
                string temp;
                for(int l = 0 ; l < len; l++)
                {
                   temp += s[i+1+l];
                }
                sol.push_back(temp);
                i = i+len;
                length = {};
            }
        }
        return sol;
    }
};
