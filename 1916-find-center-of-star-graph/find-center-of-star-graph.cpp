class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int>f;
        unordered_map<int,int>g;
        for(int i=0;i<2;i++)
        {
            f.push_back(edges[i][0]);
            f.push_back(edges[i][1]);
            
        }
        for(auto it:f)
        {
            g[it]++;
        }
        for(auto it:g)
        {
            if(it.second>1)
            {
                return it.first;
            }
        }
        return -1;
    }
};