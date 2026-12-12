//----------solve the problem is Bipartite in leetcode.., (exactly same code), just need to create an adjacency list and the node starts from 1
class Solution {
public:


    bool ForEachBipartiteChecking(int node,vector<int> &color, vector<vector<int>>& graph){

        for(auto it : graph[node]){

            //if it is not colored..., oposite color of main node is given
            if(color[it]==-1){
                color[it]=!color[node];

                if(!ForEachBipartiteChecking(it,color,graph)) return false;
            }


            //if colored, hey is it same.., just not bipartite
            else if(color[it]==color[node]){
                return false;
            }

        }

        return true;
        
    }


    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {


        //creating adjacency listt
        vector<vector<int>> graph(n+1);
        for(auto it : dislikes){
            graph[it[0]].push_back(it[1]);
            graph[it[1]].push_back(it[0]);

            //because undirected graph
        }



        int v=graph.size();
        vector<int>color(v, -1);

        for(int i=1;i<v;i++){
            if(color[i]==-1){
                color[i]=0;

                if(!ForEachBipartiteChecking(i,color,graph)) return false;
            }
        }
        return true;
    }
};
