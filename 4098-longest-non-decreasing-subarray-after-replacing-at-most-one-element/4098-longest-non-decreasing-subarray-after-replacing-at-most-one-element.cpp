class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int n=nums.size();




        vector<int> left(n);
        vector<int> right(n);


        left[0]=1;

        for(int i=1;i<n;i++){

            //Checking from left side
            if(nums[i]>=nums[i-1]) 
                left[i]=left[i-1]+1;

            else 
                left[i]=1;
        }



        right[n-1]=1;

        for(int i=n-2;i>=0;i--){

            //Checking from right side
            if(nums[i]<=nums[i+1]) 
                right[i]=right[i+1]+1;

            else 
                right[i]=1;
        }



        int ans=1;

        for(int i=0;i<n;i++){

            //Removing the current element and taking left side
            if(i>0) 
                ans=max(ans,left[i-1]+1);


            //Removing the current element and taking right side
            if(i<n-1) 
                ans=max(ans,right[i+1]+1);





            //Joining left and right sides by removing current element
            if(i>0 && i<n-1 && nums[i-1]<=nums[i+1]){

                ans=max(ans,left[i-1]+1+right[i+1]);
            }
        }


        return ans;
    }
};