class Solution {
public:
    bool func(int index, vector<int> &nums, int total, vector<vector<int>> &dp){
        if(total == 0) return true;

        if(index == nums.size()) return false;

        //adding the DP condition
        if(dp[index][total]!=-1){
            return dp[index][total];
        }

        //take
        if(nums[index]<=total && func(index+1, nums, total-nums[index], dp)){
            return dp[index][total]=true;
        }
        if(func(index+1, nums ,total, dp)){
            return dp[index][total]=true;
        }
        return dp[index][total]=false;
    }
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int total=0;
        for(int i=0;i<n;i++){
            total+=nums[i];
        }

        
        if(total%2!=0) return false;
        total/=2;


        //hey we are going to add DP   ,,,,Got TLEeeee
        vector<vector<int>> dp(n, vector<int>(total + 1, -1));
        return func(0, nums, total, dp);
    }
};