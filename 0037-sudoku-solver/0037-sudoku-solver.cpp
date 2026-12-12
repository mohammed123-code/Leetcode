
class Solution {
public:
    bool func(int r, int c, vector<vector<char>> &board, vector<vector<int>> &Rows, vector<vector<int>> &Cols, vector<vector<int>> &Boxes)
    {
        if(r==9) return true;


        //===============================================================
        if(c==9){
            return func(r+1, 0, board, Rows, Cols, Boxes);
        }
        //===============================================================


        //===============================================================
        if(board[r][c]!='.'){   //already filled so move to next cell
            return func(r, c+1, board, Rows, Cols, Boxes);
        }
        //===============================================================


        //===============================================================
        int box = (r/3)*3 + (c/3);   //find the box number

        for(char ch = '1'; ch<='9'; ch++){     //all 9 placing and checking....

            int num = ch-'0';

            if(Rows[r][num]==0 && Cols[c][num]==0 && Boxes[box][num]==0){

                board[r][c]=ch;                 //change

                Rows[r][num]=1;
                Cols[c][num]=1;
                Boxes[box][num]=1;

                if(func(r, c+1, board, Rows, Cols, Boxes)) return true;    //cal

                board[r][c]='.';                //redoo

                Rows[r][num]=0;
                Cols[c][num]=0;
                Boxes[box][num]=0;

            }

        }

        return false;
        //===============================================================

    }


    void solveSudoku(vector<vector<char>>& board) {

        vector<vector<int>> Rows(9, vector<int>(10, 0));
        vector<vector<int>> Cols(9, vector<int>(10, 0));
        vector<vector<int>> Boxes(9, vector<int>(10, 0));


        //===============================================================
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){

                if(board[i][j]!='.'){   //already filled so mark it

                    int num = board[i][j]-'0';
                    int box = (i/3)*3 + (j/3);

                    Rows[i][num]=1;
                    Cols[j][num]=1;
                    Boxes[box][num]=1;

                }

            }
        }
        //===============================================================


        func(0, 0, board, Rows, Cols, Boxes);

    }
};
