class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

      int n = nums.size();
      int mini = INT_MAX;
      int low = 0;
      int high = 0;
      int sum = 0;
      while(high<n)
      {
        sum+= nums[high];
        while(sum >= target) 
        {
             mini = min(mini,high-low+1);
            sum-=nums[low];
            low++;

        }
        
            high++;
    

      }
      
      if(mini == INT_MAX) return 0;
      return mini;
       
    }
};