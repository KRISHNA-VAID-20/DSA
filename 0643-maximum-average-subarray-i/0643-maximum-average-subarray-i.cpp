class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        int windowsum=0;

        for(int i=0;i<k;i++){
            windowsum+=nums[i];
        }

        int maxsum=windowsum;

        for(int right=k;right<n;right++){
            windowsum+=nums[right];
            windowsum-=nums[right-k];

            maxsum=max(maxsum,windowsum);
        }

        return double(maxsum)/k;

        
    }
};