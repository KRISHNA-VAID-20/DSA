class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int left=0;
        int maxlength=0;
        unordered_map<int,int> mp;
        int n=fruits.size();
        for(int right=0;right<n;right++){

            mp[fruits[right]]++;

            while(mp.size()>2){
                mp[fruits[left]]--;

                if(mp[fruits[left]]==0){
                    mp.erase(fruits[left]);
                }
                left++;
            }

            maxlength=max(maxlength,right-left+1);

        }

        return maxlength;

        
    }
};