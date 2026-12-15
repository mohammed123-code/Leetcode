
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>res;


        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){


                if(land[i][j]==1){

                    int right=j;
                    int down=i;

                    //now we are going to extreme right and down
                    while(right+1<m && land[i][right+1]==1) right++;
                    while(down+1<n && land[down+1][j]==1) down++;


                    //filling that rectangle with 0, because we dont need it
                    for(int x=i;x<=down;x++){
                        for(int y=j;y<=right;y++){
                            land[x][y]=0;
                        }
                    }


                    //storing the starting and ending coordinates   ....
                    res.push_back({i,j,down,right});

                }


            }
        }


        return res;
    }
};
