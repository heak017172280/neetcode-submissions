class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        unordered_map<int,bool> check;
        for(int i = 0; i < nums.size(); i++)
        {
            check[nums[i]];
        }
        int max_len = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            int len = 1;
            if(check[nums[i]] == false && check.count(nums[i] -1) == 0)
            {
                check[nums[i]] == true;
                while(true)
                {
                    if(check.count(nums[i] + len) == 1)
                    {
                        check[nums[i] + len] = true;
                        len++;
                    }
                    else
                    {
                        if(len > max_len)
                            max_len = len;
                        break;
                    }
                }
            }

        }
        return max_len;       
    }
};
