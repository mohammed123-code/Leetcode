class Solution {
public:
    long long first=INT_MIN;
    long long second=INT_MIN;
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            nums[i]=abs(nums[i]);
            if(nums[i]>first){
                second=first;
                first=nums[i];
            }
            else if(nums[i]>second){
                second=nums[i];
            }
        }

        return first*second*100000;
    }
};