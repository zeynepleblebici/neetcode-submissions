class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        //row check
        for(int i=0; i<9; i++)
        {
            int size=0;
            set<char> elements;
            for(int j=0; j<9; j++)
            {
                if(board[i][j]!='.')
                {
                    size++;
                    elements.insert(board[i][j]);
                }
            }
            if(size!=elements.size()) return false;
            elements.clear();
        }
        //column check
        for(int i=0; i<9; i++)
        {
            int size=0;
            set<char> elements;
            for(int j=0; j<9; j++)
            {
                if(board[j][i]!='.')
                {
                    size++;
                    elements.insert(board[j][i]);
                }
            }
            if(size!=elements.size()) return false;
            elements.clear();
        }

        //box check
        for(int i=0; i<3; i++)
        {
            int column= i*3;
            for(int j=0; j<3; j++)
            {
                int size=0;
                set<char> elements;
                int row= j*3;
                for(int x=row; x<row+3; x++)
                {
                    for(int y=column; y<column+3; y++)
                    {
                        if(board[x][y]!='.')
                        {
                            size++;
                            elements.insert(board[x][y]);
                        }
                    }
                }
                if(size!=elements.size()) return false;
                elements.clear();
            }
            
        }
        return true;
    }
};
