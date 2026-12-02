class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        vector<int> prefix_array;
        vector<int> suffix_array;
        vector<int> sol;
        int prefix_product = 1;
        int suffix_product = 1;
        int total = nums.size();
        for(int i = 0; i < total; i++)
        {
            prefix_product *= nums[i];
            prefix_array.push_back(prefix_product);
        }
        for(int i =  total - 1; i >= 0; i--)
        {
            suffix_product *= nums[i];
            suffix_array.push_back(suffix_product);
        }
        for(int i = 0 ; i < total; i++)
        {
            int number = 0;
            if(i == 0)
            {
               sol.push_back(suffix_array[total-2]);
            }
            else if(i == total-1)
            {
                sol.push_back(prefix_array[total-2]) ;
            }
            else
            {
                int product = prefix_array[ i - 1 ] * suffix_array[ total -2-i ];
                sol.push_back(product);
            }
          
        }
        return sol;
    }
};