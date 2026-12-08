class Solution {
public:
    void func(int index, vector<int> &candidates, int target, vector<int>&ds, vector<vector<int>> &res){
        if(target==0){
            res.push_back(ds);
            return;
        }


        for(int i=index;i<candidates.size();i++){

            if(i>index && candidates[i]==candidates[i-1])continue;  //in case of the same numbers near by itt.

            if(candidates[i]>target) break;  //No usee


            ds.push_back(candidates[i]);
            func(i+1, candidates, target-candidates[i], ds, res);
            ds.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
       vector<int>ds;
       vector<vector<int>>res;
       sort(candidates.begin(), candidates.end());
       func(0, candidates, target, ds, res);
       return res; 
    }
};