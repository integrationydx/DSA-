class Solution {
public:
    int longestSubarray(vector<int>& nums) {
       int n = nums.size();
       int low = 0;
       int high = 0;
       int maxi = 0;
       int turn = 1;
       while(high<n)
       {
        if(nums[high] == 0)
        {
            turn--;
        }
       while(turn<0)
       {
        if(nums[low] == 0)
        {
            turn++;
        }
        low++;
       }
       maxi = max(maxi,high-low+1);
       high++;
        }
       
       return maxi-1;
    }
};