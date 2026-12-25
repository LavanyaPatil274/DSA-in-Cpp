#include<iostream>
#include<vector>
#include<map>
using namespace std;

class Solution {
    public:
    int maxFrequency(vector<int>& nums, int k) {

        // Step 1: Sort the array
        sort(nums.begin(), nums.end());

        int left = 0;
        long long sum = 0;
        int maxFrequency = 0;

        // Step-2 : Sliding Window
        for (int right = 0; right<nums.size(); right++) {
         sum += nums[right];
         
         // Step 3: Check if operations exceed k
         while ((long long)nums[right] * (right-left+1) - sum > k) {

            sum -= nums[left];
            left++;
         }

         // Step 4 : Update Maximum Frequency
         maxFrequency = max(maxFrequency, right-left+1);
        }

        return maxFrequency;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 2, 4};
    int k = 5;

    cout << obj.maxFrequency(nums, k);

    return 0;
}

//Output: 3