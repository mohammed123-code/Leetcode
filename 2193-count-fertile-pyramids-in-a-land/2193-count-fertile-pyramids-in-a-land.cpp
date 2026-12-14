class Solution {
public:
    

    //at eah point how many pyramid can be formed
    //formula is : min(down 3)+1 for a peak(top of pyramid)
    int PyramidCount(vector<vector<int>>& grid){
        int total=0;  //peaks seeingggg

        int n=grid.size();
        int m=grid[0].size();

        vector<vector<int>> dp(n, vector<int>(m, -1));  //initially with -1

        //for loooping from the last
        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(grid[i][j]==1){


                    //if at borders no pyramid posssible
                    if(i==n-1 || j==m-1 || j==0){
                        dp[i][j]=0;
                    }



                    else{
                        //hey this is the down three
                        dp[i][j]=min(dp[i+1][j-1],   min(dp[i+1][j],   dp[i+1][j+1]))  +     1;
                    }


                    total+=dp[i][j];
                }
            }
        }

        return total;
    }



    int countPyramids(vector<vector<int>>& grid) {
        int count=0;
        


        count+= PyramidCount(grid);     //normal pyramid ku
        reverse(grid.begin(), grid.end());     //flipping upside down
        count+= PyramidCount(grid);    //inverted pyramid kuu

        return count;
    }
};