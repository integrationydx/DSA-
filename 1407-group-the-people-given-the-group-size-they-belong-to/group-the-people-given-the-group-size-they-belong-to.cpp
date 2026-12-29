class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& nums) {
        vector<pair<int,int>> f;
        int n = nums.size();

        for(int i = 0; i < n; i++)
        {
            f.push_back({nums[i], i});
        }

        sort(f.begin(), f.end());

        vector<vector<int>> ans;
        vector<int> temp;

        for(int i = 0; i < f.size(); i++)
        {
            if(f[i].first == 1)
            {
                ans.push_back({f[i].second});
            }
            else
            {
                temp.push_back(f[i].second);

                if(temp.size() == f[i].first)
                {
                    ans.push_back(temp);
                    temp.clear();
                }
            }
        }

        return ans;
    }
};