class Solution {
public:
    int longestSubstring(string s, int k) {
        int n = s.size();
        int maxi = 0;

        for(int i = 1; i <= 26; i++)
        {
            map<char,int> f;
            int low = 0;
            int valid = 0;

            for(int high = 0; high < n; high++)
            {
                f[s[high]]++;

                if(f[s[high]] == k)
                {
                    valid++;
                }

                while(f.size() > i)
                {
                    if(f[s[low]] == k)
                    {
                        valid--;
                    }

                    f[s[low]]--;

                    if(f[s[low]] == 0)
                    {
                        f.erase(s[low]);
                    }

                    low++;
                }

                if(f.size() == valid)
                {
                    maxi = max(maxi, high-low+1);
                }
            }
        }

        return maxi;
    }
};