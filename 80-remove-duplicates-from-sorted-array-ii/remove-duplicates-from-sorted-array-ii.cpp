class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
      int n = nums.size();
      if(n<=2) return n;
      int low = 2;
      int high = 2;
      int counter = 0;
      while(high<n)
      {
        int c = 0;
        if(nums[high] == nums[low-2])
        {
            high++;
        }
        else{
           swap(nums[low], nums[high]);
                low++;
                high++;
        }
      }
      return low;
    }
};