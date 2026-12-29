class Solution {
public:
    void sortColors(vector<int>& nums) {
        map<int,int> f;

        for(auto it : nums)
        {
            f[it]++;
        }

      int k = 0;

        for(auto it : f)
        {
            for(int i = 0; i < it.second; i++)
            {
               nums[k] = it.first;
               k++;
            }
        }
    }
};