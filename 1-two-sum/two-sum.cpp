class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, vector<int>> mp;

        for(int i = 0; i < nums.size(); i++)
        {
            mp[nums[i]].push_back(i);
        }

        sort(nums.begin(), nums.end());

        int low = 0;
        int high = nums.size()-1;

        while(low < high)
        {
            int sum = nums[low] + nums[high];

            if(sum == target)
            {
                if(nums[low] == nums[high])
                {
                    return {mp[nums[low]][0], mp[nums[high]][1]};
                }

                return {mp[nums[low]][0], mp[nums[high]][0]};
            }
            else if(sum > target)
            {
                high--;
            }
            else
            {
                low++;
            }
        }

        return {};
    }
};