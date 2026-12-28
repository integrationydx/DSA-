class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int,int> f;
        int n = nums.size();

        for(int i = 0; i < n; i++)
        {
            f[nums[i]]++;
        }

        int maxi = INT_MIN;

        for(auto it : f)
        {
            maxi = max(maxi, it.second);
        }

        int x = INT_MAX;

       int low = 0;
       unordered_map<int,int>g;
       for(int high=0;high<n;high++)
       {
        g[nums[high]]++;
        while(g[nums[high]] == maxi)
        {
            x = min(x,high-low+1);
            g[nums[low]]--;
            low++;
        }
       }

     return x;
    }
};