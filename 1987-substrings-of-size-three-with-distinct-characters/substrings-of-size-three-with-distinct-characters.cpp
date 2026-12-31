class Solution {
public:
    int countGoodSubstrings(string s) {
        int n = s.size();
        int count = 0;
        for(int i=0;i<=n-3;i++)
        {
            unordered_map<int,int>f;
            bool found = true;
            for(int j=i;j<i+3;j++)
            {
                f[s[j]]++;
               for(auto it:f)
               {
                 if(it.second>1)
                 {
                    found = false;
                    break;
                 }
               }
            

            }
            if(found == true) count++;
        }
        return count;
    }
};