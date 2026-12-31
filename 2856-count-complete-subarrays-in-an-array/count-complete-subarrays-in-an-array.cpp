class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        unordered_map<int,int>f;
        int size = 0;
        int n = nums.size();
        for(auto it : nums)
        {
            f[it]++;
        }
        size = f.size();

         int counter = 0;
        for(int i=0;i<n;i++)
        {
            unordered_map<int,int>g;
            for(int j=i;j<n;j++)
            {
                g[nums[j]]++;
                if(size == g.size())
                {
                    counter++;
                }
            }
        }
      return counter;
    }
};