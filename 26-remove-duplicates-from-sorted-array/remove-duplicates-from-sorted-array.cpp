class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
      int low = 0;
      int high =1;
      int counter = 0;
      int n = nums.size();
      if(n == 0) return 0;
      while(high<nums.size())
      {
        if(nums[low] == nums[high])
        {
            low++;
            high++;
        }
        else{
            counter++;
            nums[counter] = nums[high];
            low++;
            high++;
        }
      }
      return counter+1;
       

    }
};