class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        int n = s.size();
     vector<int> f;
         vector<int> r;
            vector<int> res;
        int low = -n;
        for(int i = 0; i < n; i++)
        {
            if(s[i] == c)
            {
                low = i;
            }
            f.push_back(abs(i-low));
        }

        int high = 2*n;

        for(int i = n-1; i >= 0; i--)
        {
            if(s[i] == c)
            {
                high = i;
            }
            r.push_back(abs(i-high));
        }

        reverse(r.begin(), r.end());

        for(int i = 0; i < n; i++)
        {
            res.push_back(min(f[i], r[i]));
        }

        return res;
    }
};