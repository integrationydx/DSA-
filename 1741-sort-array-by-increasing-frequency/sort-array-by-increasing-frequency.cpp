class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        vector<pair<int,int>> f;
        unordered_map<int,int> g;
        vector<int> ans;

        for(auto it : nums)
        {
            g[it]++;
        }

        for(auto it : g)
        {
            f.push_back({it.first, it.second});
        }

        sort(f.begin(), f.end(), [](auto a, auto b) {
            if(a.second == b.second)
                return a.first > b.first;

            return a.second < b.second;
        });

        for(auto it : f)
        {
            for(int i = 0; i < it.second; i++)
            {
                ans.push_back(it.first);
            }
        }

        return ans;
    }
};