class Solution {
public:
    void func(int index, vector<int> &nums, int n, vector<int> &ds, vector<vector<int>> &res){
        if(index==n){
            if(ds.size()==0){
                res.push_back({});
            }
            else{
                res.push_back(ds);
            }
            return;
        }



        //take it
        ds.push_back(nums[index]);
        func(index+1, nums, n, ds, res);

        //not take it
        ds.pop_back();
        func(index+1, nums, n, ds, res);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        int index=0;
        vector<vector<int>> res;
        vector<int> ds;
        func(index, nums, n, ds, res);

        return res;
    }
};