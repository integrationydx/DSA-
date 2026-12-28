class Solution {
public:
    bool canConstruct(string s1, string s2) {
        unordered_map<char,int>f;
        unordered_map<char,int>g;
        int n = s1.size();
        for(int i=0;i<n;i++)
        {
            f[s1[i]]++;
        }
        for(int j=0;j<s2.size();j++)
         {
            g[s2[j]]++;
         }

         for(auto it: f)
         {
            if(g.find(it.first)!= g.end())
            {
                if(g[it.first]>=it.second)
                {
                    continue;
                }
                else{
                    return false;
                }
            }
            else{
                return false;
            }
         }
         return true;

    }
};