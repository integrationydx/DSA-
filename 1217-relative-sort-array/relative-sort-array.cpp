class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        vector<int> f;
        vector<int> ans;
        unordered_map<int,int> g;

        for(auto it : arr1)
        {
            g[it]++;
        }

        for(auto it : arr2)
        {
            if(g.find(it) != g.end())
            {
                for(int i = 0; i < g[it]; i++)
                {
                    f.push_back(it);
                }

                g.erase(it);
            }
        }

        for(auto it : g)
        {
            for(int i = 0; i < it.second; i++)
            {
                ans.push_back(it.first);
            }
        }

        sort(ans.begin(), ans.end());

        f.insert(f.end(), ans.begin(), ans.end());

        return f;
    }
};