class Solution {
public:
    void func(vector<int> &nums, int n, vector<int> &ds, vector<vector<int>> &res, vector<int> freq){
        if(ds.size()==n){
            res.push_back(ds);
            return;
        }

        for(int i=0;i<n;i++){
            if(!freq[i]){
                ds.push_back(nums[i]);
                freq[i]=1;
                func(nums, n, ds, res, freq);
                freq[i]=0;
                ds.pop_back();
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>res;
        vector<int>ds;
        int n=nums.size();
        vector<int>freq(n, 0);


        func(nums, n, ds, res, freq);
        return res;
    }
};