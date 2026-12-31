class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        unordered_map<int,int>f;
        int n = nums.size();
        for(auto it : nums)
        {
            f[it]++;
        }
      int  n1 = f.size();
       int low = 0;
       int high = 0;
        int counter = 0;
        unordered_map<int,int>g;
        while(high<n)
        {
            g[nums[high]]++;
            while(g.size() == n1)
            {
                counter+= n - high;
                g[nums[low]]--;
                if(g[nums[low]] == 0)
                {
                    g.erase(nums[low]);
                }
                low++;
            }
            high++;
        }
return counter;
    }
};