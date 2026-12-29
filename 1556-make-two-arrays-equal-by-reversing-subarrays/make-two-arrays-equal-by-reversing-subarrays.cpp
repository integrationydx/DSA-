class Solution {
public:
    bool canBeEqual(vector<int>& target, vector<int>& arr) {
        unordered_map<int,int>f;
        unordered_map<int,int>g;
        for(int i=0;i<target.size();i++)
        {
            f[target[i]]++;
        }
        for(int j=0;j<arr.size();j++)
        {
            g[arr[j]]++;
        }

        for(auto it: f)
        {
            if(g.find(it.first)!=g.end() && g[it.first] == it.second)
            {
                continue;
            }
            else{
                return false;
            }
        }
        return true;
    }
};