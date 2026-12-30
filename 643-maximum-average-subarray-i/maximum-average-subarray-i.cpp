class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
       vector<int>f;
      double maxi = INT_MIN;
      int low = 0;
      int high = 0;
      int sum = 0;
      while(high<k)
      {
          sum+= nums[high];
          high++;
      }
       maxi = max(maxi,(double)sum / k);
      while(high<n)
      {
        sum+= nums[high] - nums[low];
        low++;
        high++;
        maxi = max(maxi,(double)sum/k);
      }
      return maxi;

    }
};