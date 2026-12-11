
class Solution {
public:

    void solve(int col, vector<int> &LeftSide, vector<int> &UpperDiagonal, vector<int> &LowerDiagonal, int n, int &count){
        if(col==n){
            count++;
            return;
        }



        for(int row=0;row<n;row++){
            if(LeftSide[row]==0 && UpperDiagonal[n-1+col-row]==0 && LowerDiagonal[row+col]==0){

                LeftSide[row]=1;
                UpperDiagonal[n-1+col-row]=1;
                LowerDiagonal[row+col]=1;


                solve(col+1, LeftSide, UpperDiagonal, LowerDiagonal, n, count);

                LeftSide[row]=0;
                UpperDiagonal[n-1+col-row]=0;
                LowerDiagonal[row+col]=0;

            }
        }
    }

    int totalNQueens(int n) {

        int count=0;

        vector<int>LeftSide(n, 0);

        vector<int>LowerDiagonal(2*n-1, 0);

        vector<int>UpperDiagonal(2*n-1, 0);

        solve(0, LeftSide, UpperDiagonal, LowerDiagonal, n, count);


        return count;
    }
};
