#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {

        int left = 0;
        long long windowSum = 0;
        long long maxSum = 0;

        unordered_map<int, int> mp;

        for (int right = 0; right < nums.size(); right++) {
            windowSum += nums[right];
            mp[nums[right]]++;

            while (right - left + 1 > k) {

                windowSum -= nums[left];

                mp[nums[left]]--;

                if (mp[nums[left]] == 0) {
                    mp.erase(nums[left]);
                }

                left++;
            }

            if (right - left + 1 == k && mp.size() == k) {
                maxSum = max(maxSum, windowSum);
            }
        }

        return maxSum;
    }
};