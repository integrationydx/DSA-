class Solution {
public:
    int longestSubstring(string s, int k) {
        int maxi = 0;
        int n = s.size();
        for(int i=0;i<s.size();i++)
        {
            unordered_map<int,int>f;
            for(int j=i;j<s.size();j++)
            {
               f[s[j]]++;
               bool valid = true;
               for(auto it:f)
               {
                if(it.second<k)
                {
                    valid = false;
                    break;
                }

               }
               if(valid)
               {
                maxi = max(maxi,j-i+1);
               }

            }
        }
        return maxi;

    }
};