class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
            int windowsum=0;
            int count=0;
            int n=arr.size();

            for(int i=0;i<k;i++){
                windowsum+=arr[i];
            }

            if(windowsum>=k*threshold){
                count++;
            }

            for(int right=k;right<n;right++){
                windowsum-=arr[right-k];

                windowsum+=arr[right];

                if(windowsum>=k*threshold){
                    count++;
                }
            }

            return count;
        
    }
};