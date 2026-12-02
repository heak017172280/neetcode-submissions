class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) 
    {
        int n = board.size();
        for(int j = 0; j<n;j++)
        {
            unordered_map <char, int> check;
            for(int i = 0; i< n;i++)
            {
                if(board[j][i] == '.')
                    continue;
                else
                {
                    check[board[j][i]] += 1;
                    if( check[board[j][i]] > 1)
                        return false;
                }
            }
        }

        for(int j = 0; j< n;j++)
        {
             unordered_map <char, int> check;
             for(int i = 0 ; i< n ; i++)
             {
                if(board[i][j] == '.')
                    continue;
                else
                {
                    check[board[i][j]] += 1;
                    if( check[board[i][j]] > 1)
                        return false;
                }
             }
        }
        vector<vector<int>> box;
        box.resize(n/3 * n/3);
        int box_index = 0;
        for(int j = 0; j< n;j++)
        {
            for(int i = 0; i< n;i++)
            {
                if(board[j][i] != '.')
                {
                    int k = i/3 + j/3;
                    box[k + 2*(j/3)].push_back(board[j][i]);
                }
                
            }
        }
        for(int j = 0; j<box.size();j++)
        {
            unordered_map <char, int> box_checker;
            for(int i = 0 ; i< box[j].size();i++)
            {
                box_checker[box[j][i]] += 1; 
                if( box_checker[box[j][i]] > 1)
                        return false;
            }

        }
        return true;
    }
};
