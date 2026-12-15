class Solution {
public:
    vector<int> gardenNoAdj(int n, vector<vector<int>>& paths) {

        

        //Adjacency List------
        vector<vector<int>> adj(n);

        for(auto it : paths){
            int u=it[0]-1;    //lets do with node 0, 1, 2, 3   not 1, 2, 3, 4
            int v=it[1]-1;


            adj[u].push_back(v);
            adj[v].push_back(u);


        }

        vector<int>color(n , 0);


        //trying the all gardensss...., i mean alll nodess
        for(int i=0;i<n;i++){
            
            //all 4 color typess...trying
            for(int col=1;col<=4;col++){
                bool flag=true;


                //checking if the adjacent has sam e color
                for(auto it : adj[i]){
                    if(color[it]==col){
                        flag=false;
                        break;
                    }
                }

                //coloringg
                if(flag==true){
                    color[i]=col;
                    break;
                }


            }


        }

        return color;
    }
};