class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();

        vector<vector<int>> f;

        int low = 0;
        int high = 1;
        int mini = abs(nums[0]-nums[1]);

        while(high < n)
        {
            int diff = nums[high] - nums[low];

            if(diff < mini)
            {
                mini = diff;
                f.clear();
                f.push_back({nums[low], nums[high]});
            }
            else if(diff == mini)
            {
                f.push_back({nums[low], nums[high]});
            }

            low++;
            high++;
        }

        return f;
    }
};