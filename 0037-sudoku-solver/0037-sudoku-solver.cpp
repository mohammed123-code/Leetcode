class Solution {
public:
    bool func(vector<vector<char>>& board){
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                
                //===============================================================
                if(board[i][j]=='.'){   //only when empty goooo inside
                    for(char ch = '1'; ch<='9'; ch++){     //all 9 placing and checking....
                        if(isSafe(i, j, board, ch)){
                            board[i][j]=ch;                 //change
                            if(func(board)) return true;    //cal
                            board[i][j]='.';                //redoo
                        }
                    }
                    return false;
                }
                //===============================================================


            }
        }
        return true;

    }




    bool isSafe(int r, int c, vector<vector<char>>& board, char ch){
        
        
    for(int i=0;i<9;i++){

        //Horizontal checking  --- so column is constant
        if(board[i][c]==ch) return false;
        


        //Vertical checking ---- so row is constant
        if(board[r][i]==ch) return false;
        


        //each BOX checking (see the formula)
        if(board[3*(r/3)+i/3][3*(c/3)+i%3]==ch) return false;



        

    }

    return true;

    }




    void solveSudoku(vector<vector<char>>& board) {
        func(board);
    }
};