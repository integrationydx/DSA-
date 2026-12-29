class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
       int n = nums.size();
       vector<int>f;
       vector<int>g;
      for(int i=0;i<n;i++)
      {
          if(nums[i]%2 == 0)
          {
             f.push_back(nums[i]);
          }
          else{
            g.push_back(nums[i]);
          }
      }
      vector<int>res;
      int low = 0;
      int high = 0;
     bool even = true;
     while(low< n/2 || high < n/2)
     {
         if(even == true)
         {
            res.push_back(f[low]);
            low++;
            even = false;
         }
         else{
            res.push_back(g[high]);
            high++;
            even = true;
         }
     }
     return res;
    















    }
};