class Solution {
public:
    int maximumLengthSubstring(string s) {
        int n = s.size();
        int maxi = 0;

        for(int i = 0; i < n; i++)
        {
            unordered_map<char,int> f;
            bool found = true;

            for(int j = i; j < n; j++)
            {
                f[s[j]]++;

                for(auto it : f)
                {
                    if(it.second > 2)
                    {
                        found = false;
                        break;
                    }
                }

                if(found == true)
                {
                    maxi = max(maxi, j-i+1);
                }
                else
                {
                    break;
                }
            }
        }

        return maxi;
    }
};