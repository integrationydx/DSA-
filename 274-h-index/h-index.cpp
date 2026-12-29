class Solution {
public:
    int hIndex(vector<int>& nums) {
        int n = nums.size();
        int count = 0;

        for(int i = 1; i <= n; i++)
        {
            int counter = 0;

            for(int j = 0; j < n; j++)
            {
                if(nums[j] >= i)
                {
                    counter++;
                }
            }

            if(counter >= i)
            {
                count = i;
            }
        }

        return count;
    }
};