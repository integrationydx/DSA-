class Solution {
public:
    int countGoodSubstrings(string s) {
        int n = s.size();
        int count = 0;
        int low = 0;
        int high = 0;
        unordered_map<char,int> f;

        if(n < 3) return 0;

        while(high < 3)
        {
            f[s[high]]++;
            high++;
        }

        if(f.size() == 3) count++;

        while(high < n)
        {
            f[s[high]]++;
            f[s[low]]--;

            if(f[s[low]] == 0)
            {
                f.erase(s[low]);
            }

            low++;
            high++;

            if(f.size() == 3) count++;
        }

        return count;
    }
};