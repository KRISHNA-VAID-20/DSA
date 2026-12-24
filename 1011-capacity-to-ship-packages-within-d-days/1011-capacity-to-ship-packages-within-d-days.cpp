class Solution {
public:
    int calculateDays(vector<int>& weights, int capacity) {

    int daysRequired = 1;
    int currentLoad = 0;

    for(int weight : weights) {

        if(currentLoad + weight > capacity) {
            daysRequired++;
            currentLoad = 0;
        }

        currentLoad += weight;
    }

    return daysRequired;
}
    
    
    
    
    int shipWithinDays(vector<int>& weights, int days) {

        int low=*max_element(weights.begin(),weights.end());
        int high=accumulate(weights.begin(),weights.end(),0);
        int ans=high;
        while(low <= high) {

            int mid = low + (high - low) / 2;

            int requiredDays = calculateDays(weights, mid);

            if( requiredDays<=days ) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        
        }

        return ans;
    
    
    
    
    }
};