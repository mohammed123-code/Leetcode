
class Solution {
public:
    bool ForEachBipartiteChecking(int node, vector<int> &color, vector<vector<int>>& graph){

        for(auto it : graph[node]){

            //if it is not colored..., oposite color of main node is given
            if(color[it]==-1){
                color[it]=!color[node];

                if(!ForEachBipartiteChecking(it, color, graph)) return false;
            }


            //if colored, hey is it same.., just not bipartite
            else if(color[it]==color[node]){
                return false;
            }

        }

        return true;

    }

    bool isBipartite(vector<vector<int>>& graph) {
        int v=graph.size();
        vector<int>color(v, -1);

        for(int i=0;i<v;i++){
            if(color[i]==-1){
                color[i]=0;

                if(!ForEachBipartiteChecking(i,color,graph)) return false;
            }
        }

        return true;
    }
};
