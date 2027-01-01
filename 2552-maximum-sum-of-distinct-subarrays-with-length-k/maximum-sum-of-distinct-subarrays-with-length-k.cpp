class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();
         int low = 0;
         int high = 0;
         unordered_map<int,int>f;
         long long maxi = 0;
         long long sum = 0;
         while(high<n)
         {
            f[nums[high]]++;
            sum+= nums[high];
            if(high-low+1 == k)
            {
                if(f.size() == k)
                {
                    maxi = max(maxi,sum);
                }
                sum-=nums[low];
               f[nums[low]]--;
               if(f[nums[low]] == 0) f.erase(nums[low]);
               low++;
            }
            high++;

         }
         return maxi;
    }
};