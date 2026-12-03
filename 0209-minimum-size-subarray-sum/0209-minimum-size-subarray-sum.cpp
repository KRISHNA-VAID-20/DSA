class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {



        int left=0;
        int windowsum=0;
        int n=nums.size();

        int minlength=INT_MAX;



        for(int right=0;right<n;right++){
            windowsum+=nums[right];

            while(windowsum>=target){

                minlength=min(minlength,right-left+1);

                windowsum-=nums[left];

                left++;
            }
        }

        if(minlength==INT_MAX){
            return 0;
        }

        return minlength;


        
    }
};