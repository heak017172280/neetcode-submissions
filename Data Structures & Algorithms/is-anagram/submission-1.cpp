#include <unordered_map>
class Solution {
public:
    bool isAnagram(string s, string t) 
    {
        unordered_map<char, int> check_map;
        for(int i=0 ; i<s.size();i++)
        {
            char charcter = s[i];
            check_map[charcter]++;
        }
        for(int i =0; i<t.size();i++)
        {
            char charcter = t[i];
            check_map[charcter]--;
        }
        for(int i = 0;i<check_map.size();i++)
        {
            if(check_map[i] != 0)
            return false;
        }
        return true;
    }
};
