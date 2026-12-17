class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        unordered_set<char>row[9];
        unordered_set<char>col[9];
        unordered_set<char>box[9];
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                char ch=board[i][j];
                int boxIndex=(i/3)*3+(j/3);
                if(ch=='.')
                continue;
                if(row[i].count(ch))
                return false;
                else if(col[j].count(ch))
                return false;
                else if(box[boxIndex].count(ch))
                return false;
                else
                {
                    row[i].insert(ch);
                    col[j].insert(ch);
                    box[boxIndex].insert(ch);
                }
            }
        }
        return true;
    }
};