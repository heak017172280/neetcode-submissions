class Solution {
public:
    bool isPalindrome(string s) 
    {
        string temp;
        for(int i = 0; i< s.size();i++)
        {
            if(isalnum(s[i]) != false)
                temp += tolower(s[i]);
        }
        int foward = 0;
        int backward = temp.size() - 1;
        for(int i = 0; i < temp.size();i++)
        {
            if(foward + i > backward - i)
                break;
            if(temp[foward + i] != temp[backward -i])
                return false;
        }
        return true;
    }
};
