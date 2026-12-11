//See the Striverr
class Solution {
public:

    void solve(int col, vector<string> &board, vector<vector<string>> &res, vector<int> &LeftSide, vector<int> &UpperDiagonal, vector<int> &LowerDiagonal, int n){
        if(col==n){
            res.push_back(board);
            return;
        }



        for(int row=0;row<n;row++){
            if(LeftSide[row]==0 && UpperDiagonal[n-1+col-row]==0 && LowerDiagonal[row+col]==0){
                board[row][col]='Q';

                LeftSide[row]=1;
                UpperDiagonal[n-1+col-row]=1;
                LowerDiagonal[row+col]=1;


                solve(col+1, board, res, LeftSide, UpperDiagonal, LowerDiagonal, n);

                board[row][col]='.';
                LeftSide[row]=0;
                UpperDiagonal[n-1+col-row]=0;
                LowerDiagonal[row+col]=0;

            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>res;
        vector<string>board(n);

        string s(n, '.');
        for(int i=0;i<n;i++){
            board[i]=s;
        }



        vector<int>LeftSide(n, 0);           //   <-----Q

        vector<int>LowerDiagonal(2*n-1, 0);

        vector<int>UpperDiagonal(2*n-1, 0);

        solve(0, board, res, LeftSide, LowerDiagonal, UpperDiagonal, n);


        return res;
    }
};