class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        long long sum = 0;
        int n = nums.size();

        for(int i=0;i<n;i++)
        {
            sum += nums[i];
        }

        int res = sum - x;

        if(res < 0) return -1;
        if(res == 0) return n;

        int low = 0;
        int high = 0;
        int maxi = 0;
        long long running = 0;

        while(high<n)
        {
            running += nums[high];

            while(running > res)
            {
                running -= nums[low];
                low++;
            }

            if(running == res)
            {
                maxi = max(maxi,high-low+1);
            }

            high++;
        }

        if(maxi == 0) return -1;
        return n-maxi;
    }
};